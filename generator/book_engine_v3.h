#import <Foundation/Foundation.h>
#import <AppKit/AppKit.h>
#import <CoreGraphics/CoreGraphics.h>
#import <CoreText/CoreText.h>
#import <CoreImage/CoreImage.h>
#import <PDFKit/PDFKit.h>
#import <math.h>
#import <stdlib.h>
#include "qr_gen.h"

static const CGFloat PW = 595.28; // A4 Width (pt)
static const CGFloat PH = 841.89; // A4 Height (pt)
static const CGFloat MARGIN = 34.0;
static const CGFloat CW = PW - 2 * MARGIN; // 527.28 pt
static const CGFloat SAFE_BOTTOM_Y = 54.0;
static const int TOTAL_PAGES = 26;
static int g_overflows = 0;

NSColor* rgb(CGFloat r, CGFloat g, CGFloat b, CGFloat a = 1.0) {
    return [NSColor colorWithCalibratedRed:r/255.0 green:g/255.0 blue:b/255.0 alpha:a];
}

struct PartTheme {
    NSColor *headerDark;
    NSColor *primary;
    NSColor *softBg;
    NSColor *softBorder;
    NSString *partLabel;
};

static PartTheme makeTheme(int partNum) {
    switch (partNum) {
        case 1: return {rgb(31,18,36),  rgb(225,29,72),  rgb(255,241,242), rgb(253,164,175), @"PART I  ·  FUNCTIONAL ANATOMY OF SPEED"};
        case 2: return {rgb(13,38,34),  rgb(5,150,105),  rgb(236,253,245), rgb(110,231,183), @"PART II  ·  STRUCTURAL LEVERS & ENGINE MASS"};
        case 3: return {rgb(15,27,61),  rgb(37,99,235),  rgb(239,246,255), rgb(147,197,253), @"PART III  ·  FORCE–VELOCITY–POWER ENGINE"};
        case 4: return {rgb(30,19,56),  rgb(124,58,237), rgb(245,243,255), rgb(196,181,253), @"PART IV  ·  100M RACE DYNAMICS & SPRING-MASS"};
        case 5: return {rgb(41,24,17),  rgb(217,119,6),  rgb(255,251,235), rgb(252,211,77),  @"PART V  ·  GAIT GEOMETRY & PELVIC CONTROL"};
        case 6: return {rgb(15,36,56),  rgb(2,132,199),  rgb(240,249,255), rgb(125,211,252), @"PART VI  ·  CLINICAL TESTING & STRENGTH LAB"};
        default:return {rgb(15,23,42),  rgb(13,148,136), rgb(240,253,250), rgb(94,234,212),  @"PART VII  ·  READINESS, SHIELDS & CLINICAL ATLAS"};
    }
}

NSFont* getFont(NSString *name, CGFloat size) {
    NSFont *f = [NSFont fontWithName:name size:size];
    if (!f) f = [NSFont fontWithName:@"HelveticaNeue" size:size];
    if (!f) f = [NSFont systemFontOfSize:size];
    return f;
}

NSDictionary* textAttrs(NSString *fontName, CGFloat size, NSColor *color, NSTextAlignment align, CGFloat lineSpacing) {
    NSMutableParagraphStyle *ps = [[NSMutableParagraphStyle alloc] init];
    [ps setAlignment:align];
    [ps setLineSpacing:lineSpacing];
    return @{
        NSFontAttributeName: getFont(fontName, size),
        NSForegroundColorAttributeName: color,
        NSParagraphStyleAttributeName: ps
    };
}

CGFloat measureText(NSString *str, CGFloat width, NSString *fontName, CGFloat size, CGFloat lineSpacing = 1.4) {
    if (!str || str.length == 0) return 0.0;
    NSDictionary *attrs = textAttrs(fontName, size, rgb(0,0,0), NSTextAlignmentLeft, lineSpacing);
    CGRect bound = [str boundingRectWithSize:NSMakeSize(width, 4000.0)
                                     options:(NSStringDrawingUsesLineFragmentOrigin | NSStringDrawingUsesFontLeading)
                                  attributes:attrs];
    return ceil(bound.size.height) + 4.0;
}

CGFloat drawTextTop(NSString *str, CGFloat x, CGFloat topY, CGFloat width, NSString *fontName, CGFloat size, NSColor *color, NSTextAlignment align = NSTextAlignmentLeft, CGFloat lineSpacing = 1.4) {
    if (!str || str.length == 0) return topY;
    NSDictionary *attrs = textAttrs(fontName, size, color, align, lineSpacing);
    CGRect bound = [str boundingRectWithSize:NSMakeSize(width, 4000.0)
                                     options:(NSStringDrawingUsesLineFragmentOrigin | NSStringDrawingUsesFontLeading)
                                  attributes:attrs];
    CGFloat h = ceil(bound.size.height) + 4.0;
    [str drawInRect:NSMakeRect(x, topY - h, width, h) withAttributes:attrs];
    return topY - h;
}

void drawTextCenteredY(NSString *str, CGRect rect, NSString *fontName, CGFloat size, NSColor *color, NSTextAlignment align = NSTextAlignmentCenter) {
    if (!str || str.length == 0) return;
    NSDictionary *attrs = textAttrs(fontName, size, color, align, 0.9);
    CGRect bound = [str boundingRectWithSize:NSMakeSize(rect.size.width, rect.size.height)
                                     options:(NSStringDrawingUsesLineFragmentOrigin | NSStringDrawingUsesFontLeading)
                                  attributes:attrs];
    CGFloat th = ceil(bound.size.height);
    CGFloat dy = (rect.size.height - th) / 2.0;
    [str drawInRect:NSMakeRect(rect.origin.x, rect.origin.y + dy, rect.size.width, th + 2.0) withAttributes:attrs];
}

void fillRoundRect(CGRect r, CGFloat rad, NSColor *fill, NSColor *stroke = nil, CGFloat lw = 1.0) {
    NSBezierPath *bp = [NSBezierPath bezierPathWithRoundedRect:r xRadius:rad yRadius:rad];
    if (fill) { [fill setFill]; [bp fill]; }
    if (stroke) { [stroke setStroke]; [bp setLineWidth:lw]; [bp stroke]; }
}

void drawLine(CGFloat x1, CGFloat y1, CGFloat x2, CGFloat y2, NSColor *col, CGFloat lw = 1.5, BOOL dashed = NO) {
    NSBezierPath *bp = [NSBezierPath bezierPath];
    [bp moveToPoint:NSMakePoint(x1, y1)];
    [bp lineToPoint:NSMakePoint(x2, y2)];
    [bp setLineWidth:lw];
    [bp setLineCapStyle:NSLineCapStyleRound];
    if (dashed) {
        CGFloat pat[2] = {4.0, 3.0};
        [bp setLineDash:pat count:2 phase:0];
    }
    [col setStroke];
    [bp stroke];
}

void drawCircle(CGFloat cx, CGFloat cy, CGFloat r, NSColor *fill, NSColor *stroke = nil, CGFloat lw = 1.2) {
    NSBezierPath *bp = [NSBezierPath bezierPathWithOvalInRect:NSMakeRect(cx-r, cy-r, r*2, r*2)];
    if (fill) { [fill setFill]; [bp fill]; }
    if (stroke) { [stroke setStroke]; [bp setLineWidth:lw]; [bp stroke]; }
}

void drawArrow(CGFloat x1, CGFloat y1, CGFloat x2, CGFloat y2, NSColor *col, CGFloat lw = 2.4) {
    drawLine(x1, y1, x2, y2, col, lw, NO);
    CGFloat ang = atan2(y2 - y1, x2 - x1);
    CGFloat len = 7.5;
    NSBezierPath *head = [NSBezierPath bezierPath];
    [head moveToPoint:NSMakePoint(x2, y2)];
    [head lineToPoint:NSMakePoint(x2 - len*cos(ang - 0.42), y2 - len*sin(ang - 0.42))];
    [head lineToPoint:NSMakePoint(x2 - len*cos(ang + 0.42), y2 - len*sin(ang + 0.42))];
    [head closePath];
    [col setFill];
    [head fill];
}

// Cached Image Loader for fast builds
static NSString* assetPath(NSString *name) {
    return [@"/Users/sysonjose/Downloads/SPRINTIQ/booklet_assets/" stringByAppendingPathComponent:name];
}

CGImageRef getCachedCGImage(NSString *path) {
    static NSMutableDictionary *cache = nil;
    if (!cache) cache = [NSMutableDictionary dictionary];
    NSValue *v = cache[path];
    if (v) return (CGImageRef)[v pointerValue];
    NSImage *img = [[NSImage alloc] initWithContentsOfFile:path];
    if (!img) return NULL;
    CGImageRef cgImg = [img CGImageForProposedRect:NULL context:nil hints:nil];
    if (cgImg) {
        CGImageRetain(cgImg);
        cache[path] = [NSValue valueWithPointer:cgImg];
    }
    return cgImg;
}

void drawImageCard(CGContextRef ctx, NSString *imgPath, CGRect r, CGFloat radius = 10.0, BOOL aspectFill = YES) {
    fillRoundRect(r, radius, rgb(15, 23, 42), rgb(51, 65, 85), 1.0);
    CGImageRef cgImg = getCachedCGImage(imgPath);
    if (!cgImg) return;
    CGFloat iw = (CGFloat)CGImageGetWidth(cgImg);
    CGFloat ih = (CGFloat)CGImageGetHeight(cgImg);
    if (iw <= 0 || ih <= 0) return;

    CGContextSaveGState(ctx);
    NSBezierPath *clip = [NSBezierPath bezierPathWithRoundedRect:r xRadius:radius yRadius:radius];
    [clip addClip];
    CGFloat sx = r.size.width / iw;
    CGFloat sy = r.size.height / ih;
    CGFloat sc = aspectFill ? MAX(sx, sy) : MIN(sx, sy);
    CGFloat dw = iw * sc;
    CGFloat dh = ih * sc;
    CGRect drawR = CGRectMake(r.origin.x + (r.size.width - dw) / 2.0,
                              r.origin.y + (r.size.height - dh) / 2.0, dw, dh);
    CGContextDrawImage(ctx, drawR, cgImg);
    CGContextRestoreGState(ctx);
}

void drawPin(CGRect imgR, CGFloat fx, CGFloat fy, NSString *num, NSColor *col) {
    CGFloat px = imgR.origin.x + imgR.size.width * fx;
    CGFloat py = imgR.origin.y + imgR.size.height * fy;
    drawCircle(px, py, 8.0, col, rgb(255, 255, 255), 1.2);
    drawTextCenteredY(num, NSMakeRect(px - 8.0, py - 8.0, 16.0, 16.0), @"AvenirNext-Bold", 7.2, rgb(255, 255, 255), NSTextAlignmentCenter);
}

// Pure CPU ISO/IEC 18004 Vector QR Generator + Clickable Link
void drawQRScanCard(CGContextRef ctx, CGRect r, NSString *sceneId, NSString *sceneLabel, NSColor *accent) {
    static NSMutableDictionary *qrCache = nil;
    if (!qrCache) qrCache = [NSMutableDictionary dictionary];

    NSString *shortCode = [sceneId stringByReplacingOccurrencesOfString:@"anim-" withString:@""];
    NSString *urlStr = [NSString stringWithFormat:@"https://josesyson-physio.github.io/motionplusedu/#%@", shortCode];
    NSData *qrData = qrCache[urlStr];
    if (!qrData) {
        QRMatrix qm;
        if (encodeQRVersion4M([urlStr UTF8String], &qm)) {
            qrData = [NSData dataWithBytes:&qm length:sizeof(QRMatrix)];
            qrCache[urlStr] = qrData;
        }
    }

    fillRoundRect(r, 10, rgb(15, 23, 42), accent, 1.2);
    BOOL isCompact = (r.size.height < 110.0);

    drawTextCenteredY(@"SCAN TO ANIMATE",
                      NSMakeRect(r.origin.x + 3, r.origin.y + r.size.height - (isCompact ? 14.5 : 20.0), r.size.width - 6, isCompact ? 11.5 : 14.0),
                      @"AvenirNext-Bold", isCompact ? 5.7 : 6.6, rgb(34, 211, 238), NSTextAlignmentCenter);

    CGFloat qbox = isCompact
        ? MIN(r.size.width - 20.0, r.size.height - 32.0)
        : MIN(r.size.width - 20.0, MIN(78.0, r.size.height - 58.0));
    if (qbox < 36.0) qbox = 36.0;
    CGFloat qbgTop = r.origin.y + r.size.height - (isCompact ? 16.0 : 21.0);
    CGRect qbg = NSMakeRect(r.origin.x + (r.size.width - qbox) / 2.0, qbgTop - qbox, qbox, qbox);
    fillRoundRect(qbg, isCompact ? 4.5 : 6.0, rgb(255, 255, 255), nil, 0);

    if (qrData) {
        const QRMatrix *qm = (const QRMatrix *)[qrData bytes];
        // 33x33 matrix + 4-module quiet zone on each side = 41 modules across qbox
        CGFloat modSize = qbox / (CGFloat)(QRMatrix::SIZE + 8);
        CGFloat ox = qbg.origin.x + 4.0 * modSize;
        CGFloat topMatrixY = qbg.origin.y + qbox - 4.0 * modSize;
        CGContextSaveGState(ctx);
        CGContextSetRGBFillColor(ctx, 0.0, 0.0, 0.0, 1.0);
        for (int row = 0; row < QRMatrix::SIZE; row++) {
            for (int col = 0; col < QRMatrix::SIZE; col++) {
                if (qm->mod[row][col]) {
                    CGFloat cx = ox + col * modSize;
                    CGFloat cy = topMatrixY - (row + 1) * modSize;
                    CGFloat w = modSize + ((col + 1 < QRMatrix::SIZE && qm->mod[row][col + 1]) ? 0.08 : 0.0);
                    CGFloat h = modSize + ((row > 0 && qm->mod[row - 1][col]) ? 0.08 : 0.0);
                    CGContextFillRect(ctx, CGRectMake(cx, cy, w, h));
                }
            }
        }
        CGContextRestoreGState(ctx);
    }

    if (isCompact) {
        drawTextCenteredY(sceneLabel,
                          NSMakeRect(r.origin.x + 4, r.origin.y + 3.5, r.size.width - 8, 12.0),
                          @"AvenirNext-Bold", 6.0, rgb(248, 250, 252), NSTextAlignmentCenter);
    } else {
        CGFloat belowSpace = qbg.origin.y - r.origin.y;
        drawTextTop(sceneLabel, r.origin.x + 6, qbg.origin.y - 5.0, r.size.width - 12,
                    @"AvenirNext-Bold", 6.4, rgb(248, 250, 252), NSTextAlignmentCenter, 1.05);
        if (belowSpace >= 34.0) {
            drawTextCenteredY(@"Tap or Scan QR ->",
                              NSMakeRect(r.origin.x + 4, r.origin.y + 5.0, r.size.width - 8, 12.0),
                              @"AvenirNext-DemiBold", 6.1, accent, NSTextAlignmentCenter);
        }
    }

    CFURLRef cfUrl = (__bridge CFURLRef)[NSURL URLWithString:urlStr];
    CGPDFContextSetURLForRect(ctx, cfUrl, r);
}

void registerPageDest(CGContextRef pdfCtx, int pageNum) {
    NSString *name = [NSString stringWithFormat:@"page_%d", pageNum];
    CGPDFContextAddDestinationAtPoint(pdfCtx, (__bridge CFStringRef)name, CGPointMake(0, PH));
}

void linkRectToPage(CGContextRef pdfCtx, CGRect rect, int targetPage) {
    NSString *name = [NSString stringWithFormat:@"page_%d", targetPage];
    CGPDFContextSetDestinationForRect(pdfCtx, (__bridge CFStringRef)name, rect);
}

void checkSafeY(int pageNum, CGFloat bottomY) {
    printf("Page %02d bottomY = %.1f (margin above y=36 footer: %.1f pt)\n", pageNum, bottomY, bottomY - 36.0);
    if (bottomY < SAFE_BOTTOM_Y) {
        fprintf(stderr, "ERROR: Page %d overflowed safe footer zone (bottomY = %.1f < %.1f)\n", pageNum, bottomY, SAFE_BOTTOM_Y);
        g_overflows++;
    }
}

void drawBookHeaderFooter(CGContextRef pdfCtx, int pageNum, PartTheme th, NSString *chapterTitle) {
    // Crisp warm book page background
    fillRoundRect(NSMakeRect(0, 0, PW, PH), 0, rgb(248, 250, 253), nil, 0);

    // Colorful Part Header Banner
    fillRoundRect(NSMakeRect(0, PH - 74, PW, 74), 0, th.headerDark, nil, 0);
    fillRoundRect(NSMakeRect(0, PH - 78, PW, 4), 0, th.primary, nil, 0);

    drawTextTop(th.partLabel, MARGIN, PH - 14, PW - 165, @"AvenirNext-Bold", 8.2, th.primary, NSTextAlignmentLeft, 1.0);
    drawTextTop(chapterTitle, MARGIN, PH - 30, PW - 165, @"AvenirNext-Bold", 14.8, rgb(255, 255, 255), NSTextAlignmentLeft, 1.05);

    CGRect pgPill = NSMakeRect(PW - MARGIN - 78, PH - 50, 78, 24);
    fillRoundRect(pgPill, 12, rgb(255, 255, 255, 0.10), th.primary, 1.0);
    drawTextCenteredY([NSString stringWithFormat:@"PAGE %02d / %02d", pageNum, TOTAL_PAGES],
                      pgPill, @"AvenirNext-Bold", 8.0, rgb(255, 255, 255), NSTextAlignmentCenter);

    // Clean Book Footer
    drawLine(MARGIN, 36, PW - MARGIN, 36, rgb(203, 213, 225), 0.8, NO);
    drawTextTop(@"THE LIVING ATLAS OF SPRINT BIOMECHANICS  ·  Articulated & Curated by Dr. Syson Jose",
                MARGIN, 27, 368, @"AvenirNext-DemiBold", 7.4, rgb(71, 85, 105), NSTextAlignmentLeft, 1.0);

    CGRect tocBtn = NSMakeRect(PW - MARGIN - 134, 11, 134, 18);
    fillRoundRect(tocBtn, 9, th.softBg, th.softBorder, 0.9);
    drawTextCenteredY(@"^ Contents · Inclusive.Si", tocBtn, @"AvenirNext-Bold", 7.1, th.primary, NSTextAlignmentCenter);
    linkRectToPage(pdfCtx, tocBtn, 3);
}

// Spacious Full-Page Concept Spread Template (Pages 4-23)
void drawConceptSpreadPage(CGContextRef pdfCtx, int pageNum, PartTheme th,
                           NSString *pageTitle, NSString *conceptSubtitle, NSString *benchmarkPill,
                           NSString *plateTitle, NSString *qrSceneId, NSString *qrLabel,
                           void (^drawVisualCanvas)(CGRect canvasRect),
                           NSString *narrativeBody,
                           NSString *analogyBody,
                           NSString *pearlBody,
                           NSString *enhanceBody,
                           NSString *reduceBody,
                           NSColor *accentOverride = nil) {
    CGContextBeginPage(pdfCtx, NULL);
    NSGraphicsContext *gc = [NSGraphicsContext graphicsContextWithCGContext:pdfCtx flipped:NO];
    [NSGraphicsContext setCurrentContext:gc];
    registerPageDest(pdfCtx, pageNum);
    drawBookHeaderFooter(pdfCtx, pageNum, th, pageTitle);

    CGFloat topY = PH - 92;

    // 1. HERO VISUAL SHOWCASE CARD (198 pt tall: Left/Center Visual + Right Scan-to-Animate QR)
    CGFloat heroH = 198.0;
    CGRect heroR = NSMakeRect(MARGIN, topY - heroH, CW, heroH);
    fillRoundRect(heroR, 12, rgb(255, 255, 255), rgb(203, 213, 225), 1.0);
    fillRoundRect(NSMakeRect(MARGIN + 10, topY - 3, CW - 20, 3), 1.5, th.primary, nil, 0);

    CGFloat plateTitleH = measureText(plateTitle, CW - 130, @"AvenirNext-Bold", 7.8, 1.0);
    drawTextTop(plateTitle, MARGIN + 14, topY - 9, CW - 130, @"AvenirNext-Bold", 7.8, rgb(15, 23, 42), NSTextAlignmentLeft, 1.0);

    CGFloat canvasTopY = topY - 9.0 - plateTitleH - 2.0;
    CGFloat canvasBottomY = topY - heroH + 10.0;
    CGRect canvasRect = NSMakeRect(MARGIN + 14, canvasBottomY, CW - 128, canvasTopY - canvasBottomY);
    if (drawVisualCanvas) drawVisualCanvas(canvasRect);

    CGRect qrRect = NSMakeRect(PW - MARGIN - 108, topY - heroH + 10, 98, heroH - 20);
    drawQRScanCard(pdfCtx, qrRect, qrSceneId, qrLabel, th.primary);

    topY -= (heroH + 14.0);

    // 2. "WHAT HAPPENS INSIDE THE BODY" NARRATIVE CARD (Full Width, Auto-Measured)
    CGFloat subH = measureText(conceptSubtitle, CW - 186, @"AvenirNext-Bold", 9.8, 1.05);
    CGFloat headerBlockH = MAX(22.0, subH);
    CGFloat narTxtH = measureText(narrativeBody, CW - 34, @"AvenirNext-Regular", 8.6, 1.55);
    CGFloat narH = 10.0 + headerBlockH + 4.0 + narTxtH + 8.0;
    CGRect narR = NSMakeRect(MARGIN, topY - narH, CW, narH);
    fillRoundRect(narR, 12, rgb(255, 255, 255), rgb(203, 213, 225), 1.0);
    fillRoundRect(NSMakeRect(MARGIN + 3, narR.origin.y + 8, 4.5, narH - 16), 2.2, th.primary, nil, 0);

    drawTextTop(conceptSubtitle, MARGIN + 16, topY - 10, CW - 186, @"AvenirNext-Bold", 9.8, rgb(15, 23, 42), NSTextAlignmentLeft, 1.05);
    CGRect bmR = NSMakeRect(PW - MARGIN - 160, topY - 26, 146, 18);
    fillRoundRect(bmR, 9, th.softBg, th.softBorder, 0.8);
    drawTextCenteredY(benchmarkPill, bmR, @"AvenirNext-Bold", 7.3, th.primary, NSTextAlignmentCenter);

    drawTextTop(narrativeBody, MARGIN + 16, topY - 10.0 - headerBlockH - 4.0, CW - 34, @"AvenirNext-Regular", 8.6, rgb(30, 41, 59), NSTextAlignmentLeft, 1.55);

    topY -= (narH + 12.0);

    // 3. SIDE-BY-SIDE: "IN PLAIN WORDS" & "CLINICAL CONNECTION" (Auto-Measured Equal Height)
    CGFloat colW = (CW - 12.0) / 2.0;
    CGFloat txtW = colW - 24.0;
    CGFloat h2 = MAX(measureText(analogyBody, txtW, @"AvenirNext-Italic", 8.5, 1.5),
                     measureText(pearlBody, txtW, @"AvenirNext-DemiBold", 8.35, 1.5)) + 32.0;

    CGRect anR = NSMakeRect(MARGIN, topY - h2, colW, h2);
    fillRoundRect(anR, 11, rgb(236, 253, 245), rgb(110, 231, 183), 0.9);
    drawTextTop(@"IN PLAIN WORDS  ·  TRACKSIDE ANALOGY", MARGIN + 12, topY - 10, txtW, @"AvenirNext-Bold", 7.5, rgb(4, 120, 87), NSTextAlignmentLeft, 1.0);
    drawTextTop(analogyBody, MARGIN + 12, topY - 25, txtW, @"AvenirNext-Italic", 8.5, rgb(6, 78, 59), NSTextAlignmentLeft, 1.5);

    CGRect prR = NSMakeRect(MARGIN + colW + 12, topY - h2, colW, h2);
    fillRoundRect(prR, 11, rgb(255, 251, 235), rgb(252, 211, 77), 0.9);
    drawTextTop(@"CLINICAL CONNECTION  ·  DR. JOSE'S PEARL", prR.origin.x + 12, topY - 10, txtW, @"AvenirNext-Bold", 7.5, rgb(180, 83, 9), NSTextAlignmentLeft, 1.0);
    drawTextTop(pearlBody, prR.origin.x + 12, topY - 25, txtW, @"AvenirNext-DemiBold", 8.35, rgb(120, 53, 15), NSTextAlignmentLeft, 1.5);

    topY -= (h2 + 12.0);

    // 4. SIDE-BY-SIDE: "HOW TO BUILD & ENHANCE" & "WHEN & HOW TO DIAL BACK" (Auto-Measured Equal Height)
    CGFloat h3 = MAX(measureText(enhanceBody, txtW, @"AvenirNext-Regular", 8.2, 1.45),
                     measureText(reduceBody, txtW, @"AvenirNext-Regular", 8.2, 1.45)) + 32.0;

    CGRect enR = NSMakeRect(MARGIN, topY - h3, colW, h3);
    fillRoundRect(enR, 11, rgb(239, 246, 255), rgb(147, 197, 253), 0.9);
    drawTextTop(@"▲ HOW TO BUILD & ENHANCE", MARGIN + 12, topY - 10, txtW, @"AvenirNext-Bold", 7.5, rgb(29, 78, 216), NSTextAlignmentLeft, 1.0);
    drawTextTop(enhanceBody, MARGIN + 12, topY - 25, txtW, @"AvenirNext-Regular", 8.2, rgb(30, 41, 59), NSTextAlignmentLeft, 1.45);

    CGRect rdR = NSMakeRect(MARGIN + colW + 12, topY - h3, colW, h3);
    fillRoundRect(rdR, 11, rgb(253, 242, 248), rgb(249, 168, 212), 0.9);
    drawTextTop(@"▼ WHEN & HOW TO REDUCE / CORRECT EXCESS", rdR.origin.x + 12, topY - 10, txtW, @"AvenirNext-Bold", 7.5, rgb(190, 18, 60), NSTextAlignmentLeft, 1.0);
    drawTextTop(reduceBody, rdR.origin.x + 12, topY - 25, txtW, @"AvenirNext-Regular", 8.2, rgb(30, 41, 59), NSTextAlignmentLeft, 1.45);

    topY -= h3;
    checkSafeY(pageNum, topY);
    CGContextEndPage(pdfCtx);
}
