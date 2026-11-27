#import "book_engine_v3.h"
#import "book_pages_p1_p13.h"
#import "book_pages_p14_p26.h"

int main(int argc, const char * argv[]) {
    @autoreleasepool {
        NSString *outPath = @"/Users/sysonjose/Downloads/SPRINTIQ/SPRINT_BIOMECHANICS_ANATOMY_BOOKLET.pdf";
        CFURLRef url = (__bridge CFURLRef)[NSURL fileURLWithPath:outPath];
        CGRect mediaBox = CGRectMake(0, 0, PW, PH);
        NSDictionary *info = @{
            (__bridge NSString *)kCGPDFContextTitle: @"The Living Atlas of Sprint Biomechanics & Functional Anatomy",
            (__bridge NSString *)kCGPDFContextAuthor: @"Dr. Syson Jose, PT — Inclusive.Si by MotionPlus Physio",
            (__bridge NSString *)kCGPDFContextCreator: @"Inclusive.Si Illustrated Book Engine"
        };
        CGContextRef pdfCtx = CGPDFContextCreateWithURL(url, &mediaBox, (__bridge CFDictionaryRef)info);
        if (!pdfCtx) {
            fprintf(stderr, "Failed to create PDF context\n");
            return 1;
        }

        buildPage1_Cover(pdfCtx);
        buildPage2_Preface(pdfCtx);
        buildPage3_TOC(pdfCtx);
        buildPage4(pdfCtx);
        buildPage5(pdfCtx);
        buildPage6(pdfCtx);
        buildPage7(pdfCtx);
        buildPage8(pdfCtx);
        buildPage9(pdfCtx);
        buildPage10(pdfCtx);
        buildPage11(pdfCtx);
        buildPage12(pdfCtx);
        buildPage13(pdfCtx);
        buildPage14(pdfCtx);
        buildPage15(pdfCtx);
        buildPage16(pdfCtx);
        buildPage17(pdfCtx);
        buildPage18(pdfCtx);
        buildPage19(pdfCtx);
        buildPage20(pdfCtx);
        buildPage21(pdfCtx);
        buildPage22(pdfCtx);
        buildPage23(pdfCtx);
        buildPage24_Cases(pdfCtx);
        buildPage25_Matrix1(pdfCtx);
        buildPage26_Matrix2(pdfCtx);

        CGPDFContextClose(pdfCtx);
        CFRelease(pdfCtx);
        if (g_overflows > 0) {
            fprintf(stderr, "ERROR: %d page(s) overflowed safe footer margin!\n", g_overflows);
            return 1;
        }
        printf("SUCCESS: Generated 26-page illustrated book at %s\n", [outPath UTF8String]);
    }
    return 0;
}
