// Pages 1 to 13 of The Living Atlas of Sprint Biomechanics & Functional Anatomy (26 Pages)

void buildPage1_Cover(CGContextRef pdfCtx) {
    CGContextBeginPage(pdfCtx, NULL);
    NSGraphicsContext *gc = [NSGraphicsContext graphicsContextWithCGContext:pdfCtx flipped:NO];
    [NSGraphicsContext setCurrentContext:gc];
    registerPageDest(pdfCtx, 1);

    // Rich Editorial Midnight Cover
    fillRoundRect(NSMakeRect(0, 0, PW, PH), 0, rgb(11, 17, 32), nil, 0);

    // Top Jewel Gradient Accent Card
    fillRoundRect(NSMakeRect(MARGIN, PH - 266, CW, 232), 18, rgb(15, 23, 42), rgb(6, 182, 212, 0.75), 1.4);
    fillRoundRect(NSMakeRect(MARGIN + 18, PH - 68, 320, 20), 10, rgb(6, 182, 212, 0.16), rgb(34, 211, 238, 0.85), 1.0);
    drawTextCenteredY(@"AN ILLUSTRATED BOOK OF HUMAN SPEED & ANATOMY",
                      NSMakeRect(MARGIN + 18, PH - 68, 320, 20), @"AvenirNext-Bold", 7.8, rgb(34, 211, 238), NSTextAlignmentCenter);

    drawTextTop(@"THE LIVING ATLAS OF\nSPRINT BIOMECHANICS",
                MARGIN + 18, PH - 84, CW - 36, @"AvenirNext-Bold", 26.5, rgb(255, 255, 255), NSTextAlignmentLeft, 1.02);

    drawTextTop(@"Muscles, Tendons, Force Vectors, High-Speed Gait & Nervous System Readiness\nExplained Through 3D Anatomy, Visual Diagrams & Interactive Motion",
                MARGIN + 18, PH - 166, CW - 36, @"AvenirNext-Medium", 9.8, rgb(186, 200, 220), NSTextAlignmentLeft, 1.3);

    // Curator Signature Bar
    CGRect curR = NSMakeRect(MARGIN + 18, PH - 250, CW - 36, 44);
    fillRoundRect(curR, 10, rgb(30, 41, 59), rgb(56, 189, 248, 0.65), 1.0);
    drawTextTop(@"ARTICULATED & CURATED BY DR. SYSON JOSE",
                curR.origin.x + 14, curR.origin.y + 38, curR.size.width - 28, @"AvenirNext-Bold", 10.6, rgb(34, 211, 238), NSTextAlignmentLeft, 1.0);
    drawTextTop(@"Sports Physiotherapist & Biomechanics Lead  ·  Inclusive.Si by MotionPlus Physio  ·  26-Page Interactive Edition",
                curR.origin.x + 14, curR.origin.y + 19, curR.size.width - 28, @"AvenirNext-DemiBold", 7.8, rgb(226, 232, 240), NSTextAlignmentLeft, 1.0);

    // Center Showcase: 3D Figure-4 Sprinter + 4 Kinetic Subsystems + Scan-to-Animate QR
    CGRect heroR = NSMakeRect(MARGIN, 206, CW, 358);
    fillRoundRect(heroR, 16, rgb(15, 23, 42), rgb(51, 65, 85), 1.2);
    drawTextTop(@"THE FOUR ANATOMICAL ENGINES THAT PROPEL A HUMAN AT 12 METERS PER SECOND",
                MARGIN + 18, 550, CW - 36, @"AvenirNext-Bold", 8.8, rgb(56, 189, 248), NSTextAlignmentLeft, 1.0);

    CGRect figR = NSMakeRect(MARGIN + 16, 336, 238, 194);
    drawImageCard(pdfCtx, assetPath(@"anat_figure4_3d.png"), figR, 12, NO);
    drawTextTop(@"Figure-4 Posture: Coral = Posterior Propulsion  |  Blue = Anterior Piston",
                MARGIN + 16, 332, 238, @"AvenirNext-Medium", 6.8, rgb(148, 163, 184), NSTextAlignmentCenter, 1.1);

    // Open Book Button + Enlarged Scannable Cover QR
    CGRect openBtn = NSMakeRect(MARGIN + 16, 214, 122, 92);
    fillRoundRect(openBtn, 10, rgb(6, 182, 212), nil, 0);
    drawTextCenteredY(@"Open Book\nContents ->", openBtn, @"AvenirNext-Bold", 9.0, rgb(15, 23, 42), NSTextAlignmentCenter);
    linkRectToPage(pdfCtx, openBtn, 3);

    drawQRScanCard(pdfCtx, NSMakeRect(MARGIN + 146, 214, 108, 92), @"anim-01", @"Motion Lab 01", rgb(34, 211, 238));

    // 4 Subsystem Cards on Right
    NSArray *subs = @[
        @[rgb(168, 85, 247), @"1. The Lumbopelvic Canister", @"Obliques, Transversus Abdominis, Quadratus Lumborum & Gluteus Medius lock the spine and keep the pelvis level under 4x bodyweight impact."],
        @[rgb(244, 63, 94),  @"2. Posterior Launch & Braking Chain", @"Gluteus Maximus and Adductor Magnus thrust forward out of the blocks; the Hamstrings catch the whipping lower leg before ground contact."],
        @[rgb(56, 189, 248), @"3. Anterior High-Knee Piston", @"Iliopsoas elevates the thigh past 68° while the Quadriceps Vastii act as a rigid strut keeping the knee near 20° at touchdown."],
        @[rgb(245, 158, 11), @"4. Distal Tendon Pogo Spring", @"Soleus and Gastrocnemius lock isometrically so the Achilles tendon and plantar fascia rebound off the track in under 95 milliseconds."]
    ];
    for (int i = 0; i < 4; i++) {
        CGFloat sy = 462 - i * 80;
        CGRect sr = NSMakeRect(MARGIN + 266, sy, CW - 282, 70);
        NSColor *sc = subs[i][0];
        fillRoundRect(sr, 10, rgb(22, 33, 58), sc, 1.0);
        drawTextTop(subs[i][1], sr.origin.x + 12, sy + 62, sr.size.width - 24, @"AvenirNext-Bold", 8.4, sc, NSTextAlignmentLeft, 1.0);
        drawTextTop(subs[i][2], sr.origin.x + 12, sy + 44, sr.size.width - 24, @"AvenirNext-Regular", 7.4, rgb(226, 232, 240), NSTextAlignmentLeft, 1.25);
    }

    // Bottom Feature Strip: Interactive Scan-to-Animate Reading Experience
    CGRect botR = NSMakeRect(MARGIN, 38, CW, 152);
    fillRoundRect(botR, 14, rgb(15, 23, 42), rgb(51, 65, 85), 1.1);
    drawTextTop(@"A NEW WAY TO READ ANATOMY  ·  PRINT + LIVE ANIMATED MOTION LAB",
                MARGIN + 18, 176, CW - 36, @"AvenirNext-Bold", 9.0, rgb(34, 211, 238), NSTextAlignmentLeft, 1.0);
    drawTextTop(@"Every chapter pairs complete anatomical science with clear everyday metaphors, visual charts, and a live Scan-to-Animate QR card. Point your phone camera—or click any QR badge inside this PDF—to watch that exact muscle and force vector move in slow motion.",
                MARGIN + 18, 158, CW - 36, @"AvenirNext-Regular", 8.0, rgb(203, 213, 225), NSTextAlignmentLeft, 1.3);

    NSArray *lenses = @[
        @[rgb(225, 29, 72),  rgb(255, 241, 242), @"What Happens Inside", @"Muscles, origins, insertions, spinal nerves & physics."],
        @[rgb(5, 150, 105),  rgb(236, 253, 245), @"In Plain Words", @"Memorable everyday analogies for trackside clarity."],
        @[rgb(180, 83, 9),   rgb(255, 251, 235), @"Dr. Jose's Pearl", @"Associative clinical rules linking signs to root causes."],
        @[rgb(37, 99, 235),  rgb(239, 246, 255), @"Build vs. Dial Back", @"Exact prescriptions to enhance deficits or fix excess."]
    ];
    CGFloat lw4 = (CW - 36 - 24) / 4.0;
    for (int i = 0; i < 4; i++) {
        CGFloat lx = MARGIN + 18 + i * (lw4 + 8);
        CGRect lr = NSMakeRect(lx, 50, lw4, 70);
        fillRoundRect(lr, 8, lenses[i][1], lenses[i][0], 0.9);
        drawTextTop(lenses[i][2], lx + 8, 112, lw4 - 16, @"AvenirNext-Bold", 7.8, lenses[i][0], NSTextAlignmentLeft, 1.0);
        drawTextTop(lenses[i][3], lx + 8, 95, lw4 - 16, @"AvenirNext-Regular", 7.1, rgb(30, 41, 59), NSTextAlignmentLeft, 1.2);
    }

    CGContextEndPage(pdfCtx);
}

void buildPage2_Preface(CGContextRef pdfCtx) {
    CGContextBeginPage(pdfCtx, NULL);
    NSGraphicsContext *gc = [NSGraphicsContext graphicsContextWithCGContext:pdfCtx flipped:NO];
    [NSGraphicsContext setCurrentContext:gc];
    registerPageDest(pdfCtx, 2);
    PartTheme th = makeTheme(7);
    drawBookHeaderFooter(pdfCtx, 2, th, @"Why Understanding Human Speed Matters");

    CGFloat topY = PH - 94;

    // Curator's Long-Form Editorial Foreword
    NSString *preface =
    @"Every sprint lasts roughly ten seconds, yet inside those ten seconds the human musculoskeletal and nervous systems solve one of the most demanding engineering puzzles in sport. At top velocity, a sprinter strikes the track with vertical forces exceeding four times their own body weight while spending less than ninety milliseconds on the ground—shorter than the time it takes to blink.\n\n"
    @"For years, the science of sprinting lived in two separate worlds. Biomechanists and physiotherapists spoke in equations—horizontal force vectors, angular inertia, eccentric fascicle strain, and vagal heart-rate variability—while coaches and athletes on the track needed clear mental pictures they could feel in their bodies. When those two worlds fail to speak the same language, talented athletes either leave speed on the table or break down with preventable hamstring, Achilles, and bone-stress injuries.\n\n"
    @"I wrote and curated The Living Atlas of Sprint Biomechanics to unite both perspectives into one clear, colorful, approachable book. Each page takes a single biomechanical or anatomical concept and walks you through four complementary layers: what the muscles and nerves are physically doing beneath the skin, how to picture the movement in plain everyday language, the clinical pearl that connects symptoms to their true root cause, and exactly when to build a quality up—or dial an excess back.\n\n"
    @"My hope is that clinicians keep this book beside their treatment plinth, coaches carry it onto the track, and athletes discover a deeper respect for the precision of their own bodies. When you understand why a muscle acts the way it does, training stops being guesswork and becomes craft.";

    CGFloat pfH = measureText(preface, CW - 40, @"AvenirNext-Regular", 9.2, 1.6) + 74.0;
    CGRect pfR = NSMakeRect(MARGIN, topY - pfH, CW, pfH);
    fillRoundRect(pfR, 14, rgb(255, 255, 255), rgb(203, 213, 225), 1.0);
    fillRoundRect(NSMakeRect(MARGIN + 3, pfR.origin.y + 10, 5.0, pfH - 20), 2.5, th.primary, nil, 0);

    drawTextTop(@"CURATOR'S PREFACE  ·  BRIDGING THE CLINIC AND THE TRACK",
                MARGIN + 20, topY - 14, CW - 40, @"AvenirNext-Bold", 9.0, th.primary, NSTextAlignmentLeft, 1.0);
    CGFloat pfEnd = drawTextTop(preface, MARGIN + 20, topY - 34, CW - 40, @"AvenirNext-Regular", 9.2, rgb(30, 41, 59), NSTextAlignmentLeft, 1.6);

    drawTextTop(@"Dr. Syson Jose, PT", MARGIN + 20, pfEnd - 10, CW - 40, @"AvenirNext-Bold", 11.0, rgb(15, 23, 42), NSTextAlignmentRight, 1.0);
    drawTextTop(@"Sports Physiotherapist & Biomechanics Lead  ·  Inclusive.Si by MotionPlus Physio",
                MARGIN + 20, pfEnd - 26, CW - 40, @"AvenirNext-Medium", 8.2, rgb(71, 85, 105), NSTextAlignmentRight, 1.0);

    topY -= (pfH + 18.0);

    // Interactive Motion Companion Banner
    CGRect motR = NSMakeRect(MARGIN, topY - 140, CW, 140);
    fillRoundRect(motR, 14, rgb(15, 23, 42), rgb(6, 182, 212), 1.2);
    drawTextTop(@"HOW THE 'SCAN TO ANIMATE' MOTION LAB WORKS",
                MARGIN + 18, topY - 14, CW - 138, @"AvenirNext-Bold", 10.0, rgb(34, 211, 238), NSTextAlignmentLeft, 1.0);
    drawTextTop(@"Static drawings show positions; moving graphics show timing. Across Parts I through VII, every visual showcase includes a live QR badge linked to our interactive 60fps HTML5 Motion Lab.\n\n• Scan with any smartphone camera when reading in print, OR click the QR badge directly inside your PDF viewer.\n• Toggle between Optimal Mechanics and Compensation / Risk to watch exactly how overstriding, pelvic drop, or fatigue changes force vectors in slow motion (0.25x).",
                MARGIN + 18, topY - 34, CW - 138, @"AvenirNext-Regular", 8.3, rgb(226, 232, 240), NSTextAlignmentLeft, 1.4);

    drawQRScanCard(pdfCtx, NSMakeRect(PW - MARGIN - 108, topY - 130, 96, 120), @"anim-01", @"Open Motion Lab", rgb(34, 211, 238));

    topY -= 154.0;
    CGRect nextBtn = NSMakeRect(PW - MARGIN - 180, topY - 26, 180, 26);
    fillRoundRect(nextBtn, 13, th.primary, nil, 0);
    drawTextCenteredY(@"Explore Contents & Roadmap ->", nextBtn, @"AvenirNext-Bold", 8.4, rgb(255, 255, 255), NSTextAlignmentCenter);
    linkRectToPage(pdfCtx, nextBtn, 3);

    checkSafeY(2, topY - 26);
    CGContextEndPage(pdfCtx);
}

void buildPage3_TOC(CGContextRef pdfCtx) {
    CGContextBeginPage(pdfCtx, NULL);
    NSGraphicsContext *gc = [NSGraphicsContext graphicsContextWithCGContext:pdfCtx flipped:NO];
    [NSGraphicsContext setCurrentContext:gc];
    registerPageDest(pdfCtx, 3);
    PartTheme th = makeTheme(3);
    drawBookHeaderFooter(pdfCtx, 3, th, @"The Architecture of Speed & Book Contents");

    CGFloat topY = PH - 90;

    // 6-Link Chain Diagram (102 pt)
    CGRect chR = NSMakeRect(MARGIN, topY - 98, CW, 98);
    fillRoundRect(chR, 12, rgb(15, 23, 42), rgb(51, 65, 85), 1.0);
    drawTextTop(@"THE 6-LINK CAUSALITY CHAIN OF SPRINT PERFORMANCE",
                MARGIN + 14, topY - 10, CW - 28, @"AvenirNext-Bold", 8.2, rgb(56, 189, 248), NSTextAlignmentLeft, 1.0);

    NSArray *links = @[
        @[rgb(225,29,72),  @"I. ANATOMY", @"Muscles, Tendons & L1–S2 Nerves"],
        @[rgb(5,150,105),  @"II. LEVERS", @"Height, Mass & Lever Folding"],
        @[rgb(37,99,235),  @"III. KINETICS", @"F0, V0, Pmax, RFmax & Drf"],
        @[rgb(124,58,237), @"IV. RHYTHM", @"100m Zones, Freq, Length & Contact"],
        @[rgb(217,119,6),  @"V. POSTURE", @"Figure-4 Touchdown & Pelvis"],
        @[rgb(13,148,136), @"VI–VII. LAB", @"Splits, Strength, HRV & Shields"]
    ];
    CGFloat lw6 = (CW - 28 - 40) / 6.0;
    for (int i = 0; i < 6; i++) {
        CGFloat lx = MARGIN + 14 + i * (lw6 + 8);
        fillRoundRect(NSMakeRect(lx, topY - 86, lw6, 56), 7, rgb(30, 41, 59), links[i][0], 1.0);
        drawTextTop(links[i][1], lx + 4, topY - 35, lw6 - 8, @"AvenirNext-Bold", 7.0, links[i][0], NSTextAlignmentCenter, 1.0);
        drawTextTop(links[i][2], lx + 4, topY - 49, lw6 - 8, @"AvenirNext-Regular", 6.3, rgb(226, 232, 240), NSTextAlignmentCenter, 1.15);
        if (i < 5) drawArrow(lx + lw6 + 1, topY - 58, lx + lw6 + 7, topY - 58, rgb(148, 163, 184), 1.3);
    }
    topY -= 112.0;

    drawTextTop(@"TABLE OF CONTENTS  ·  CLICK ANY CHAPTER TO JUMP DIRECTLY TO THAT PAGE",
                MARGIN, topY, CW, @"AvenirNext-Bold", 8.8, rgb(15, 23, 42), NSTextAlignmentLeft, 1.0);
    topY -= 16.0;

    // 23 Clickable TOC rows in 2 neat columns (12 left, 11 right -> ~42 pt row height each!)
    NSArray *toc = @[
        @[@4,  rgb(225,29,72),  @"04", @"The Block Thrusters", @"Gluteus Maximus & Posterior Adductor Magnus"],
        @[@5,  rgb(225,29,72),  @"05", @"The Parachute Brake & Whip", @"Hamstrings (Biceps Femoris, ST & SM)"],
        @[@6,  rgb(225,29,72),  @"06", @"The High-Knee Piston & Strut", @"Iliopsoas, Rectus Femoris & Vastii"],
        @[@7,  rgb(225,29,72),  @"07", @"The Titanium Pogo Spring", @"Soleus, Gastrocnemius, Achilles & Foot Core"],
        @[@8,  rgb(5,150,105),  @"08", @"Levers in Motion", @"Standing Height, Lever Folding & Leg Length"],
        @[@9,  rgb(5,150,105),  @"09", @"Engine-to-Chassis Ratio", @"Body Mass (a = F/m), PB & Max Heart Rate"],
        @[@10, rgb(37,99,235),  @"10", @"1st Gear vs. 6th Gear", @"Max Horizontal Force (F0) & Velocity (V0)"],
        @[@11, rgb(37,99,235),  @"11", @"Horsepower & Vector Nozzle", @"Peak Power (Pmax) & Ratio of Forces (RFmax)"],
        @[@12, rgb(37,99,235),  @"12", @"Holding Forward Drive", @"Force Decay (Drf) & Gearbox Slope (Sfv)"],
        @[@13, rgb(124,58,237), @"13", @"Anatomy of a 100m Race", @"Zones A, B & C Velocity & Alactic Fuel"],
        @[@14, rgb(124,58,237), @"14", @"The Twin Gears of Speed", @"Step Frequency (Hz) × Step Length (m)"],
        @[@15, rgb(124,58,237), @"15", @"Faster Than a Blink", @"Ground Contact, Flight, Duty & Asymmetry"],
        @[@16, rgb(217,119,6),  @"16", @"The Moment of Truth", @"Figure-4 Touchdown, Overstride & Knee Angle"],
        @[@17, rgb(217,119,6),  @"17", @"Posture & Limb Cycling", @"Trunk Lean, Toe-Off, Heel Fold & Knee Drive"],
        @[@18, rgb(217,119,6),  @"18", @"The 3D Lumbopelvic Canister", @"Pelvic Drop, Knee Valgus & Arm Crossover"],
        @[@19, rgb(2,132,199),  @"19", @"Speed Gates & Elastic Bounce", @"Splits, CMJ, Squat Jump, EUR & Drop Jump RSI"],
        @[@20, rgb(2,132,199),  @"20", @"Maximal Force & Brakes", @"IMTP, Broad Jump, Nordics & Hip Torque"],
        @[@21, rgb(2,132,199),  @"21", @"Distal Stamina & Clearance", @"Calf Raise, SL Hop, Ankle DF & Thomas Test"],
        @[@22, rgb(13,148,136), @"22", @"Tissue Remodeling & Load", @"7-Day Sprint Volume, sRPE & 4 Overload Shields"],
        @[@23, rgb(13,148,136), @"23", @"The Nervous System Battery", @"Vagus Nerve, Sleep, HRV, RHR & Guarding"],
        @[@24, rgb(13,148,136), @"24", @"Clinical Case Mystery Lab", @"3 Real-World Sprinters + Dr. Jose's Key"],
        @[@25, rgb(15,23,42),   @"25", @"Master Reference Atlas I", @"Quick-Fix Matrix: Kinetics, Speed & Touchdown"],
        @[@26, rgb(15,23,42),   @"26", @"Master Reference Atlas II", @"Matrix Part 2 + Dr. Jose's 5 Commandments"]
    ];

    CGFloat colW = (CW - 12.0) / 2.0;
    CGFloat rH = 42.0, rGap = 5.5;
    for (int i = 0; i < toc.count; i++) {
        int col = (i < 12) ? 0 : 1;
        int row = (i < 12) ? i : (i - 12);
        CGFloat cx = MARGIN + col * (colW + 12.0);
        CGFloat cy = topY - (row + 1) * rH - row * rGap;
        CGRect cr = NSMakeRect(cx, cy, colW, rH);
        NSColor *ac = toc[i][1];
        fillRoundRect(cr, 7, rgb(255, 255, 255), rgb(203, 213, 225), 0.8);
        fillRoundRect(NSMakeRect(cx + 6, cy + 10, 26, 22), 5, ac, nil, 0);
        drawTextCenteredY(toc[i][2], NSMakeRect(cx + 6, cy + 10, 26, 22), @"AvenirNext-Bold", 7.8, rgb(255, 255, 255), NSTextAlignmentCenter);
        drawTextTop(toc[i][3], cx + 38, cy + rH - 5, colW - 44, @"AvenirNext-Bold", 8.0, rgb(15, 23, 42), NSTextAlignmentLeft, 1.0);
        drawTextTop(toc[i][4], cx + 38, cy + rH - 18, colW - 44, @"AvenirNext-Regular", 6.8, rgb(71, 85, 105), NSTextAlignmentLeft, 1.05);
        linkRectToPage(pdfCtx, cr, [toc[i][0] intValue]);
    }

    checkSafeY(3, topY - 12 * rH - 11 * rGap);
    CGContextEndPage(pdfCtx);
}

void buildPage4(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(1);
    drawConceptSpreadPage(pdfCtx, 4, th,
        @"The Block Thrusters: Gluteus Maximus & Adductor Magnus",
        @"Posterior Hip Extension Propulsion  ·  Inferior Gluteal (L5–S2) & Tibial (L4–S1)",
        @"Target: >= 6.5 N/kg Hip Ext",
        @"3D ANATOMICAL PLATE 1.1  ·  POSTERIOR HIP LAUNCH ENGINE (SCAN QR FOR LIVE WAVE)",
        @"anim-01", @"Kinetic Wave 01",
        ^(CGRect cr) {
            CGRect imgR = NSMakeRect(cr.origin.x, cr.origin.y, cr.size.height, cr.size.height);
            drawImageCard(pdfCtx, assetPath(@"anat_posterior_3d.png"), imgR, 10, YES);
            drawPin(imgR, 0.59, 0.78, @"1", rgb(245, 158, 11));
            drawPin(imgR, 0.54, 0.67, @"2", rgb(225, 29, 72));
            drawPin(imgR, 0.39, 0.54, @"3", rgb(124, 58, 237));
            drawPin(imgR, 0.32, 0.43, @"4", rgb(37, 99, 235));

            CGFloat lx = imgR.origin.x + imgR.size.width + 12, lw = cr.size.width - imgR.size.width - 12;
            NSArray *items = @[
                @[rgb(245,158,11), @"1. Gluteus Medius (L4–S1)", @"Locks stance pelvis level under 4x BW."],
                @[rgb(225,29,72),  @"2. Gluteus Maximus (L5–S2)", @"Primary terminal hip thruster (0° lockout)."],
                @[rgb(124,58,237), @"3. Adductor Magnus (L4–S1)", @"Deep-flexion hip extensor out of blocks."],
                @[rgb(37,99,235),  @"4. Hamstring Synergists", @"Co-contract to aim force horizontally."]
            ];
            for (int i = 0; i < 4; i++) {
                CGFloat iy = cr.origin.y + cr.size.height - 34 - i * 38;
                fillRoundRect(NSMakeRect(lx, iy, lw, 33), 6, rgb(248, 250, 252), rgb(226, 232, 240), 0.7);
                drawTextTop(items[i][1], lx + 8, iy + 29, lw - 16, @"AvenirNext-Bold", 7.4, items[i][0], NSTextAlignmentLeft, 1.0);
                drawTextTop(items[i][2], lx + 8, iy + 16, lw - 16, @"AvenirNext-Regular", 7.0, rgb(51, 65, 85), NSTextAlignmentLeft, 1.1);
            }
        },
        @"Gluteus Maximus arises from the posterior ilium, dorsal sacrum, and sacrotuberous ligament, inserting onto the iliotibial tract and gluteal tuberosity of the femur (Inferior Gluteal nerve, L5–S2). Alongside it sits the ischiocondylar portion of Adductor Magnus, running from the ischial tuberosity to the adductor tubercle (Tibial nerve, L4–S1).\n\nWhen a sprinter is coiled in the starting blocks at 90° of hip flexion, Gluteus Maximus loses mechanical leverage—and Adductor Magnus temporarily holds a larger hip-extension moment arm than the glutes! As the hips extend past 45° toward neutral, Gluteus Maximus takes over to drive horizontal block clearance and pull the swinging leg backward into the track.",
        @"Picture your Glutes and Inner-Back Thigh as twin V8 rocket thrusters bolted under your hips. Adductor Magnus fires the heavy ignition stage while you are crouched low in the blocks, and Gluteus Maximus delivers the full afterburner thrust as your body unfolds down the lane.",
        @"Deep Hip Flexion (>60°) = Adductor Magnus; Terminal Hip Lockout (0°) = Gluteus Maximus. If an athlete reports upper inner-thigh tightness after heavy block starts, it is frequently Adductor Magnus working overtime as a primary hip extensor—not merely a groin stretch issue!",
        @"• Barbell Hip Thrusts (80–85% 1RM, 4x5 reps with a crisp 2-second terminal hip lockout).\n• Heavy Resisted Sled Pushes (30–50% velocity decrement over 15–20 m, full 3-minute rest).\n• Deep Rear-Foot-Elevated Split Squats to train Adductor Magnus at 80°+ hip flexion.",
        @"• When Gluteus Maximus appears 'weak' or slow to fire, check for reciprocal inhibition from tight anterior hip flexors (Iliopsoas): mobilize the front hip FIRST before loading glute thrusts.\n• Avoid grinding slow squats past fatigue during competition week.",
        th.primary);
}

void buildPage5(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(1);
    drawConceptSpreadPage(pdfCtx, 5, th,
        @"The Parachute Brake & Whip: The Hamstring Complex",
        @"Biceps Femoris Long Head, Semitendinosus & Semimembranosus  ·  Sciatic (L5–S2)",
        @"Nordic Asym < 10%",
        @"BIOMECHANICAL PLATE 1.2  ·  THE BI-ARTICULAR HAMSTRING DUAL ROLE",
        @"anim-02", @"Hamstring Whip 02",
        ^(CGRect cr) {
            // Left: Late-Swing Eccentric Stretch Geometry | Right: Bi-Articular Tendon-Strap Card
            CGFloat hw = (cr.size.width - 10) / 2.0;
            CGRect lr = NSMakeRect(cr.origin.x, cr.origin.y, hw, cr.size.height);
            fillRoundRect(lr, 8, rgb(255, 241, 242), rgb(253, 164, 175), 0.9);
            drawTextTop(@"1. PEAK STRAIN IN LATE SWING", lr.origin.x + 10, lr.origin.y + lr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.6, rgb(190, 18, 60), NSTextAlignmentLeft, 1.0);
            CGFloat hx = lr.origin.x + 48, hy = lr.origin.y + 84;
            drawLine(hx, hy, hx + 6, hy + 42, rgb(71, 85, 105), 5.0, NO); // Trunk
            drawLine(hx, hy, hx + 46, hy + 16, rgb(225, 29, 72), 4.5, NO); // Thigh flexed 70 deg
            drawLine(hx + 46, hy + 16, hx + 86, hy - 22, rgb(37, 99, 235), 4.0, NO); // Shank whipping out 20 deg
            drawArrow(hx + 86, hy - 22, hx + 56, hy - 42, rgb(16, 185, 129), 2.4); // Pawback reversal!
            drawTextTop(@"70° Hip Flex + 20° Knee:\nBFlh stretches at BOTH ends before snapping backward (<30 ms) into Pawback!",
                        lr.origin.x + 10, lr.origin.y + 42, hw - 20, @"AvenirNext-Medium", 6.9, rgb(136, 19, 55), NSTextAlignmentLeft, 1.2);

            CGRect rr = NSMakeRect(cr.origin.x + hw + 10, cr.origin.y, hw, cr.size.height);
            fillRoundRect(rr, 8, rgb(248, 250, 252), rgb(203, 213, 225), 0.9);
            drawTextTop(@"2. ARCHITECTURAL DIVISION OF LABOR", rr.origin.x + 10, rr.origin.y + rr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.6, rgb(15, 23, 42), NSTextAlignmentLeft, 1.0);
            drawTextTop(@"• Biceps Femoris Long Head (BFlh): Ischial tuberosity -> Fibular head. Long pennate levers; absorbs peak strain during late swing and overstriding.\n\n• Semitendinosus (ST): Fusiform, long excursion; dominates knee-flexed Nordic curls.\n\n• Biceps Femoris Short Head (BFsh): Common Peroneal nerve; folds the heel tight.",
                        rr.origin.x + 10, rr.origin.y + rr.size.height - 24, hw - 20, @"AvenirNext-Regular", 6.8, rgb(30, 41, 59), NSTextAlignmentLeft, 1.2);
        },
        @"The posterior thigh houses a masterpiece of dual-joint design. Biceps Femoris Long Head (BFlh), Semitendinosus (ST), and Semimembranosus (SM) originate together from the ischial tuberosity and cross both the hip and knee (Tibial branch of Sciatic nerve, L5–S2), while Biceps Femoris Short Head arises from the femoral linea aspera (Common Peroneal nerve) to insert on the fibular head.\n\nDuring maximum-velocity sprinting, BFlh must perform two violent tasks back-to-back: first, it acts eccentrically in late swing to decelerate the forward-whipping tibia while the hip is simultaneously flexed (70°)—creating maximum muscle-tendon lengthening. Less than 30 milliseconds before ground impact, it switches to high-speed concentric hip extension ('active pawback') to drive the foot downward and backward into the track.",
        @"Your hamstrings act as both a high-speed parachute brake catching your flying lower leg in mid-air AND a crack-of-the-whip pulling your foot straight down beneath your hips.",
        @"Overstriding tears the Biceps Femoris Long Head because it puts maximum stretch across BOTH the hip and the knee at the exact same millisecond. Crucially, Nordic curls mainly stress Semitendinosus, whereas hip-hinged exercises (SL-RDL, 45° extensions) target BFlh!",
        @"• Combine Nordic Hamstring Curls (3x4–6 reps, 4-sec descent) with hip-extended Single-Leg RDLs and Razor Curls to lengthen BFlh fascicles.\n• Maintain a 2x3 micro-dose every 7–10 days in-season—sarcomeres detrain within 14 days!",
        @"• Never treat chronic hamstring 'tightness' with aggressive static stretching when the pelvis is tilted anteriorly—fix the anterior pelvic tilt (which puts BFlh on a permanent 8% pre-stretch) and cure overstriding via Wickets.",
        th.primary);
}

void buildPage6(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(1);
    drawConceptSpreadPage(pdfCtx, 6, th,
        @"The High-Knee Piston & Carbon Strut: Iliopsoas & Vastii",
        @"Anterior Thigh Recovery & Impact Rigidity  ·  Femoral Nerve & L1–L3 Roots",
        @"Knee Drive >= 65° | knTD ~ 22°",
        @"3D ANATOMICAL PLATE 1.3  ·  ILIOPSOAS PISTON & QUADRICEPS IMPACT STRUT",
        @"anim-03", @"Piston & Spring 03",
        ^(CGRect cr) {
            CGRect imgR = NSMakeRect(cr.origin.x, cr.origin.y, cr.size.height, cr.size.height);
            drawImageCard(pdfCtx, assetPath(@"anat_anterior_3d.png"), imgR, 10, YES);
            drawPin(imgR, 0.38, 0.72, @"1", rgb(37, 99, 235));
            drawPin(imgR, 0.30, 0.56, @"2", rgb(124, 58, 237));
            drawPin(imgR, 0.58, 0.56, @"3", rgb(6, 182, 212));
            drawPin(imgR, 0.78, 0.43, @"4", rgb(16, 185, 129));

            CGFloat lx = imgR.origin.x + imgR.size.width + 12, lw = cr.size.width - imgR.size.width - 12;
            NSArray *items = @[
                @[rgb(37,99,235),  @"1. Psoas Major (T12–L5 -> Lesser Troch.)", @"Sole prime mover driving thigh >65°."],
                @[rgb(124,58,237), @"2. Iliacus (Iliac Fossa)", @"Stabilizes femoral head inside acetabulum."],
                @[rgb(6,182,212),  @"3. Rectus Femoris (AIIS -> Patella)", @"Accelerates early swing; restricts heel fold if tight."],
                @[rgb(16,185,129), @"4. Vastii & Patellar Tendon", @"Isometric strut locking touchdown knee ~22°."]
            ];
            for (int i = 0; i < 4; i++) {
                CGFloat iy = cr.origin.y + cr.size.height - 34 - i * 38;
                fillRoundRect(NSMakeRect(lx, iy, lw, 33), 6, rgb(248, 250, 252), rgb(226, 232, 240), 0.7);
                drawTextTop(items[i][1], lx + 8, iy + 29, lw - 16, @"AvenirNext-Bold", 7.4, items[i][0], NSTextAlignmentLeft, 1.0);
                drawTextTop(items[i][2], lx + 8, iy + 16, lw - 16, @"AvenirNext-Regular", 7.0, rgb(51, 65, 85), NSTextAlignmentLeft, 1.1);
            }
        },
        @"Psoas Major (arising directly from the T12–L5 vertebral bodies) joins Iliacus (from the iliac fossa) to insert onto the lesser trochanter of the femur (L1–L3 / Femoral nerve). Below them, the bi-articular Rectus Femoris runs from the AIIS into the patellar tendon, flanked by Vastus Lateralis, Vastus Medialis Obliquus (VMO), and Vastus Intermedius (Femoral nerve, L2–L4).\n\nBiomechanical leverage dictates why sprint coaches prize Iliopsoas: once the swing thigh rises past 60° of hip flexion, Rectus Femoris and Tensor Fasciae Latae shorten too much to generate torque ('active insufficiency'), leaving Iliopsoas as the only muscle capable of punching the knee cleanly to 70°–80°. Meanwhile, on the ground leg, the Vastii fire isometrically to hold the knee stiff near 20° so ground energy compresses the Achilles spring rather than collapsing the knee.",
        @"Iliopsoas is the high-speed hydraulic piston that punches your knee up into the front window; your Quadriceps Vastii are the rigid carbon-fiber strut keeping your stance leg tall instead of sinking into the track.",
        @"Low front-side knee drive (<55°) points straight to weak or inhibited Iliopsoas; excessive knee bend at ground contact (>35°) signals Vastii isometric yield; and a lazy trailing heel fold (<115°) exposes a tight bi-articular Rectus Femoris!",
        @"• Banded or Cable Standing Psoas Marches with a strict 2-second isometric hold above 75° hip flexion (zero lumbar rounding).\n• A-Skips, Wicket Runs & Fast-Leg Cycles for rapid hip-flexor reversal.\n• Isometric Mid-Thigh Pulls (IMTP) & Quarter-Squat Isometrics for knee strut stiffness.",
        @"• Release adaptively shortened Iliopsoas & Rectus Femoris via Half-Kneeling Posterior Pelvic Tilt holds and Couch Stretches so they never block rear-side hip extension out of the blocks or pull the pelvis forward.",
        th.primary);
}

void buildPage7(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(1);
    drawConceptSpreadPage(pdfCtx, 7, th,
        @"The Titanium Pogo Spring: Calf, Achilles & Foot Core",
        @"Triceps Surae, Achilles Aponeurosis & Intrinsic Foot  ·  Tibial Nerve (S1–S2)",
        @"Calf >= 32 reps | ct < 95 ms",
        @"3D ANATOMICAL PLATE 1.4  ·  SOLEUS ANCHOR, ACHILLES COIL & PLANTAR WINDLASS",
        @"anim-03", @"Achilles Spring 03",
        ^(CGRect cr) {
            CGRect imgR = NSMakeRect(cr.origin.x, cr.origin.y, cr.size.height, cr.size.height);
            drawImageCard(pdfCtx, assetPath(@"anat_achilles_3d.png"), imgR, 10, YES);
            drawPin(imgR, 0.43, 0.72, @"1", rgb(225, 29, 72));
            drawPin(imgR, 0.52, 0.52, @"2", rgb(124, 58, 237));
            drawPin(imgR, 0.35, 0.43, @"3", rgb(245, 158, 11));
            drawPin(imgR, 0.68, 0.25, @"4", rgb(6, 182, 212));

            CGFloat lx = imgR.origin.x + imgR.size.width + 12, lw = cr.size.width - imgR.size.width - 12;
            NSArray *items = @[
                @[rgb(225,29,72),  @"1. Gastrocnemius (Femur -> Calcaneus)", @"Crosses knee & ankle; fast-twitch stiffener."],
                @[rgb(124,58,237), @"2. Soleus (Tibia/Fibula -> Achilles)", @"High-pennation isometric anchor (~4x BW)."],
                @[rgb(245,158,11), @"3. Tibialis Anterior (L4–L5)", @"Cocks toes up 30 ms before track contact."],
                @[rgb(6,182,212),  @"4. Achilles & Plantar Fascia Spring", @"Stores & returns >90% bounce energy <95 ms."]
            ];
            for (int i = 0; i < 4; i++) {
                CGFloat iy = cr.origin.y + cr.size.height - 34 - i * 38;
                fillRoundRect(NSMakeRect(lx, iy, lw, 33), 6, rgb(248, 250, 252), rgb(226, 232, 240), 0.7);
                drawTextTop(items[i][1], lx + 8, iy + 29, lw - 16, @"AvenirNext-Bold", 7.4, items[i][0], NSTextAlignmentLeft, 1.0);
                drawTextTop(items[i][2], lx + 8, iy + 16, lw - 16, @"AvenirNext-Regular", 7.0, rgb(51, 65, 85), NSTextAlignmentLeft, 1.1);
            }
        },
        @"Gastrocnemius (medial and lateral heads from the femoral condyles) and Soleus (from the posterior tibia and fibula) converge into the Achilles tendon on the calcaneus (Tibial nerve, S1–S2), while Flexor Hallucis Longus (FHL) and the Plantar Fascia rigidify the forefoot arch via the Windlass mechanism.\n\nAt 10–12 m/s, ground contact lasts under 95 milliseconds—far too brief for muscle fibers to shorten powerfully and push. Instead, Soleus and Gastrocnemius contract ISOMETRICALLY as a rock-solid anchor while the long Achilles tendon and plantar fascia stretch during early stance and snap back elastically, returning over 90% of stored mechanical energy!",
        @"At top speed your calf does NOT pump up and down like a slow piston. Your muscles freeze solid like steel clamps so your Achilles tendon and foot arch can bounce off the track like a superball!",
        @"Bent-Knee Stance (Block Acceleration) = Soleus Anchor; Straight-Knee Bounce (Max Velocity) = Gastrocnemius + Achilles Spring; Final 10 ms of Push-Off = Great Toe (FHL). If the heel collapses to the track, Soleus isometric capacity is failing.",
        @"• Pogo Jumps (3x15 stiff ankle hops) & Low-Box Drop Jumps (20–30 cm, ground contact <180 ms).\n• Heavy Seated Soleus Raises & Standing Single-Leg Calf Raises (3-second eccentric lower) to raise Achilles tendon stiffness.",
        @"• NEVER perform aggressive passive static calf stretching right before a speed session or on hypermobile ankles (>15 cm Knee-to-Wall)—it acutely drops Achilles tendon stiffness (Young's modulus) and lengthens contact time.",
        th.primary);
}

void buildPage8(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(2);
    drawConceptSpreadPage(pdfCtx, 8, th,
        @"Levers in Motion: Height, Inertia & Leg Length Scaling",
        @"Standing Height (cm), Rotational Inertia (I = m·r²) & ASIS–Malleolus Length",
        @"Optimal Step: 2.15–2.35x L",
        @"DIAGRAMMATIC PLATE 2.1  ·  ROTATIONAL INERTIA (I = m·r²) & ANATOMICAL LEG SCALING",
        @"anim-04", @"Lever Folding 04",
        ^(CGRect cr) {
            CGFloat hw = (cr.size.width - 10) / 2.0;
            // Left: Bar chart of Moment of Inertia
            CGRect lr = NSMakeRect(cr.origin.x, cr.origin.y, hw, cr.size.height);
            fillRoundRect(lr, 8, rgb(236, 253, 245), rgb(167, 243, 208), 0.9);
            drawTextTop(@"1. WHY HEEL FOLDING SAVES 75% TORQUE", lr.origin.x + 10, lr.origin.y + lr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.3, rgb(4, 120, 87), NSTextAlignmentLeft, 1.0);
            drawTextTop(@"Unfolded Swing Leg (Radius r = 1.0):", lr.origin.x + 10, lr.origin.y + lr.size.height - 26, hw - 20, @"AvenirNext-DemiBold", 6.9, rgb(190, 18, 60), NSTextAlignmentLeft, 1.0);
            fillRoundRect(NSMakeRect(lr.origin.x + 10, lr.origin.y + lr.size.height - 54, hw - 20, 16), 4, rgb(225, 29, 72), nil, 0);
            drawTextCenteredY(@"100% Rotational Torque Cost (Slow!)", NSMakeRect(lr.origin.x + 10, lr.origin.y + lr.size.height - 54, hw - 20, 16), @"AvenirNext-Bold", 6.6, rgb(255, 255, 255), NSTextAlignmentCenter);

            drawTextTop(@"130° Heel-to-Butt Fold (Radius r = 0.5):", lr.origin.x + 10, lr.origin.y + lr.size.height - 68, hw - 20, @"AvenirNext-DemiBold", 6.9, rgb(4, 120, 87), NSTextAlignmentLeft, 1.0);
            fillRoundRect(NSMakeRect(lr.origin.x + 10, lr.origin.y + lr.size.height - 96, (hw - 20)*0.25, 16), 4, rgb(5, 150, 105), nil, 0);
            drawTextTop(@"25% Cost (4x Faster Whip!)", lr.origin.x + 14 + (hw - 20)*0.25, lr.origin.y + lr.size.height - 82, hw * 0.65, @"AvenirNext-Bold", 6.8, rgb(4, 120, 87), NSTextAlignmentLeft, 1.0);
            drawTextTop(@"Because radius r is SQUARED (I = m·r²), tucking the heel halves r and cuts inertia by 4x!", lr.origin.x + 10, lr.origin.y + 34, hw - 20, @"AvenirNext-Medium", 6.7, rgb(6, 78, 59), NSTextAlignmentLeft, 1.2);

            // Right: Leg Length Scaling Gauge
            CGRect rr = NSMakeRect(cr.origin.x + hw + 10, cr.origin.y, hw, cr.size.height);
            fillRoundRect(rr, 8, rgb(248, 250, 252), rgb(203, 213, 225), 0.9);
            drawTextTop(@"2. ANATOMICAL LEG SCALING (ASIS -> MALLEOLUS)", rr.origin.x + 10, rr.origin.y + rr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.3, rgb(15, 23, 42), NSTextAlignmentLeft, 1.0);
            fillRoundRect(NSMakeRect(rr.origin.x + 10, rr.origin.y + rr.size.height - 50, hw - 20, 22), 6, rgb(239, 246, 255), rgb(37, 99, 235), 0.9);
            drawTextCenteredY(@"Ideal Max-V Step = 2.15–2.35 × Leg Length", NSMakeRect(rr.origin.x + 10, rr.origin.y + rr.size.height - 50, hw - 20, 22), @"AvenirNext-Bold", 6.9, rgb(29, 78, 216), NSTextAlignmentCenter);
            drawTextTop(@"• Step Length > 2.35x Leg Length? The athlete is reaching anteriorly (overstriding).\n• Left vs. Right Leg differs > 1.0 cm? Measure Supine ASIS-to-Malleolus vs. Umbilicus-to-Malleolus to separate true bone difference from pelvic obliquity.",
                        rr.origin.x + 10, rr.origin.y + rr.size.height - 60, hw - 20, @"AvenirNext-Regular", 6.8, rgb(51, 65, 85), NSTextAlignmentLeft, 1.25);
        },
        @"Standing Height sets the lever geometry of the femur and tibia, and serves as a natural reference scale (the vertical span from nose to ankle landmarks represents roughly 87% of standing stature). Meanwhile, true anatomical Leg Length—measured from the Anterior Superior Iliac Spine (ASIS) to the distal tip of the medial malleolus—defines the pendulum radius of the lower extremity.\n\nBy physics, rotational moment of inertia equals mass multiplied by the square of the radius (I = m·r²). Longer legs can sweep a larger step length at upright speed, but require noticeably greater torque from Iliopsoas and Gluteus Maximus to accelerate out of the blocks unless the athlete folds the heel tightly under the hip.",
        @"A taller sprinter is like a bicycle with larger wheels: it takes extra muscle torque to get those big wheels spinning from zero, but once rolling at highway speed, each rotation eats up more track. Your leg length is your natural compass radius—stretch past it and you slam on the brakes.",
        @"Never coach a 190 cm sprinter to copy a 168 cm sprinter's cadence! And always compare ASIS-to-Malleolus (true bone length) against Umbilicus-to-Malleolus: if ASIS measurements match while the umbilicus check shows asymmetry, treat the Quadratus Lumborum and pelvic tilt!",
        @"• Build 'Functional Running Height' (preventing mid-stance hip sink) with Quarter-Squat Isometrics, Pogo Jumps & Overhead Medicine Ball A-Marches.\n• Maximize safe stride length per cm of leg length via Glute Max impulse and Soleus rebound stiffness.",
        @"• Reduce rotational inertia of long levers by cueing a crisp 130° heel-to-butt fold immediately off toe-off.\n• Correct functional pelvic leg-length shifts via Quadratus Lumborum release, SIJ mobilization & Gluteus Medius strengthening.",
        th.primary);
}

void buildPage9(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(2);
    drawConceptSpreadPage(pdfCtx, 9, th,
        @"Engine-to-Chassis Ratio: Mass, PB & Cardiac Ceilings",
        @"Body Mass (a = F/m), Competition Personal Best (s) & Max Heart Rate (HRmax)",
        @"100m = Alactic PCr Engine",
        @"DIAGRAMMATIC PLATE 2.2  ·  NEWTON'S 2ND LAW (a = F/m) & METABOLIC FUEL ZONES",
        @"anim-04", @"Engine & Fuel 04",
        ^(CGRect cr) {
            CGFloat hw = (cr.size.width - 10) / 2.0;
            CGRect lr = NSMakeRect(cr.origin.x, cr.origin.y, hw, cr.size.height);
            fillRoundRect(lr, 8, rgb(236, 253, 245), rgb(167, 243, 208), 0.9);
            drawTextTop(@"1. ACCELERATION EQUATION (a = F / m)", lr.origin.x + 10, lr.origin.y + lr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.3, rgb(4, 120, 87), NSTextAlignmentLeft, 1.0);
            fillRoundRect(NSMakeRect(lr.origin.x + 12, lr.origin.y + 62, 58, 38), 6, rgb(239, 246, 255), rgb(37, 99, 235), 1.2);
            drawTextCenteredY(@"Mass m\n73 kg", NSMakeRect(lr.origin.x + 12, lr.origin.y + 62, 58, 38), @"AvenirNext-Bold", 7.6, rgb(29, 78, 216), NSTextAlignmentCenter);
            drawArrow(lr.origin.x + 76, lr.origin.y + 81, lr.origin.x + hw - 14, lr.origin.y + 81, rgb(5, 150, 105), 3.0);
            drawTextTop(@"Active Muscle Force (F)", lr.origin.x + 74, lr.origin.y + 98, hw - 88, @"AvenirNext-Bold", 6.8, rgb(4, 120, 87), NSTextAlignmentCenter, 1.0);
            drawTextTop(@"Each +1 kg of non-contractile mass adds ~1.5–2 ms to ground contact time and multiplies Achilles/tibial load by 4–8x!",
                        lr.origin.x + 10, lr.origin.y + 46, hw - 20, @"AvenirNext-Regular", 6.8, rgb(6, 78, 59), NSTextAlignmentLeft, 1.2);

            CGRect rr = NSMakeRect(cr.origin.x + hw + 10, cr.origin.y, hw, cr.size.height);
            fillRoundRect(rr, 8, rgb(248, 250, 252), rgb(203, 213, 225), 0.9);
            drawTextTop(@"2. SPRINT ENERGY VS. HRmax THRESHOLD", rr.origin.x + 10, rr.origin.y + rr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.3, rgb(15, 23, 42), NSTextAlignmentLeft, 1.0);
            fillRoundRect(NSMakeRect(rr.origin.x + 10, rr.origin.y + rr.size.height - 48, hw - 20, 18), 4, rgb(5, 150, 105), nil, 0);
            drawTextCenteredY(@"ATP-PCr System (0–10s Max Speed): 100% Neural", NSMakeRect(rr.origin.x + 10, rr.origin.y + rr.size.height - 48, hw - 20, 18), @"AvenirNext-Bold", 6.4, rgb(255, 255, 255), NSTextAlignmentCenter);
            fillRoundRect(NSMakeRect(rr.origin.x + 10, rr.origin.y + rr.size.height - 74, hw - 20, 18), 4, rgb(245, 158, 11), nil, 0);
            drawTextCenteredY(@">= 85% HRmax Zone: Glycolytic / Cardiac Strain", NSMakeRect(rr.origin.x + 10, rr.origin.y + rr.size.height - 74, hw - 20, 18), @"AvenirNext-Bold", 6.4, rgb(255, 255, 255), NSTextAlignmentCenter);
            drawTextTop(@"PB benchmarks race speed; HRmax tracks recovery load & flags unwanted lactic fatigue in pure speed sessions.",
                        rr.origin.x + 10, rr.origin.y + 48, hw - 20, @"AvenirNext-Regular", 6.8, rgb(51, 65, 85), NSTextAlignmentLeft, 1.2);
        },
        @"Acceleration obeys Newton's Second Law (a = F/m), making Body Mass the denominator of every sprint metric—normalizing Force (N/kg) and Power (W/kg). Fast-twitch Type IIa and Type IIx muscle fibers generate propulsive force F, whereas non-contractile tissue increases denominator m without contributing torque.\n\nMeanwhile, Competition Personal Best (PB) anchors relative velocity targets across training blocks, and Known Maximum Heart Rate (HRmax)—governed by Sinoatrial node pacing and beta-1 adrenergic sensitivity—anchors internal cardiovascular intensity (>= 85% HRmax) and post-effort Heart Rate Recovery (HRR).",
        @"Your muscles are the 'Engine Horsepower,' and your body weight is the 'Chassis Weight.' Adding Type II muscle upgrades the engine; carrying excess non-functional weight is like racing with sandbags in the trunk. Your PB is your speedometer redline, and HRmax is your cardiac RPM redline.",
        @"Hypertrophy ONLY improves sprinting if Relative Force (N/kg) rises! If an athlete gains 3 kg of mass, their Isometric Mid-Thigh Pull must rise by at least +120 N just to stand still. Also remember: 100m sprinting is an Alactic-PCr neural event—too many minutes >=85% HRmax blunts Type IIx speed!",
        @"• Build functional lean contractile force without excess bulk using heavy low-rep neural strength (85–90% 1RM, 3–4 reps, 3 min rest) + plyometrics.\n• Boost 60-second Heart Rate Recovery via rhythmic grass tempo runs (60–70% effort).",
        @"• Address excess non-functional body mass gradually during general preparation phases—never crash-diet in-season, which depletes intramuscular glycogen and risks hamstring tears.\n• Enforce full 4–6 minute rest between max sprints to keep lactic accumulation low.",
        th.primary);
}

void buildPage10(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(3);
    drawConceptSpreadPage(pdfCtx, 10, th,
        @"1st Gear vs. 6th Gear: Max Force (F0) & Top Speed (V0)",
        @"Samozino–Morin Force–Velocity Profile  ·  F0 (N/kg) & V0 (m/s)",
        @"F0 >8.5 N/kg | V0 >10.4 m/s",
        @"DIAGRAMMATIC PLATE 3.1  ·  SAMOZINO–MORIN LINEAR FORCE–VELOCITY SPECTRUM",
        @"anim-05", @"F–V–P Engine 05",
        ^(CGRect cr) {
            // Left Plot Box | Right Force-Deficit vs Velocity-Deficit Cards
            CGFloat gx = cr.origin.x + 36, gy = cr.origin.y + 20, gw = 198, gh = 114;
            drawLine(gx, gy, gx + gw, gy, rgb(51, 65, 85), 1.4, NO);
            drawLine(gx, gy, gx, gy + gh, rgb(51, 65, 85), 1.4, NO);
            drawLine(gx, gy + gh - 12, gx + gw - 12, gy, rgb(37, 99, 235), 3.0, NO); // Optimal
            drawLine(gx, gy + gh * 0.60, gx + gw - 6, gy, rgb(225, 29, 72), 1.8, YES); // Force-Deficit
            drawLine(gx, gy + gh - 4, gx + gw * 0.72, gy, rgb(5, 150, 105), 1.8, YES); // Velocity-Deficit
            drawCircle(gx, gy + gh - 12, 4.5, rgb(37, 99, 235), rgb(255, 255, 255), 1.1);
            drawCircle(gx + gw - 12, gy, 4.5, rgb(6, 182, 212), rgb(255, 255, 255), 1.1);
            drawTextTop(@"F0\nN/kg", cr.origin.x + 2, gy + gh - 2, 30, @"AvenirNext-Bold", 6.8, rgb(37, 99, 235), NSTextAlignmentRight, 1.0);
            drawTextTop(@"Running Speed (m/s)  ->  V0", gx, gy - 4, gw, @"AvenirNext-Bold", 6.8, rgb(51, 65, 85), NSTextAlignmentCenter, 1.0);

            CGFloat dx = cr.origin.x + 246, dw = cr.size.width - 246;
            fillRoundRect(NSMakeRect(dx, cr.origin.y + 78, dw, 68), 8, rgb(255, 241, 242), rgb(253, 164, 175), 0.9);
            drawTextTop(@"FORCE-DEFICIT (Coral Dashed)", dx + 8, cr.origin.y + 141, dw - 16, @"AvenirNext-Bold", 7.0, rgb(190, 18, 60), NSTextAlignmentLeft, 1.0);
            drawTextTop(@"Slow 0–15m launch, strong top speed. Needs Heavy Sleds & Hip Thrusts.", dx + 8, cr.origin.y + 126, dw - 16, @"AvenirNext-Regular", 6.7, rgb(30, 41, 59), NSTextAlignmentLeft, 1.2);

            fillRoundRect(NSMakeRect(dx, cr.origin.y + 4, dw, 68), 8, rgb(236, 253, 245), rgb(110, 231, 183), 0.9);
            drawTextTop(@"VELOCITY-DEFICIT (Emerald Dashed)", dx + 8, cr.origin.y + 67, dw - 16, @"AvenirNext-Bold", 7.0, rgb(4, 120, 87), NSTextAlignmentLeft, 1.0);
            drawTextTop(@"Explosive 0–10m start, hits wall at 30m. Needs Flying 30m, Wickets & Pogos.", dx + 8, cr.origin.y + 52, dw - 16, @"AvenirNext-Regular", 6.7, rgb(30, 41, 59), NSTextAlignmentLeft, 1.2);
        },
        @"By fitting split times (5 m to 40 m) to the exponential curve d(t) = vmax · [t − τ · (1 − e^(−t/τ))], the Samozino–Morin model reveals the linear trade-off between force and velocity. Theoretical Maximum Horizontal Force (F0, N/kg) is the Y-intercept—representing maximal horizontal push out of the blocks when velocity equals zero, powered by Gluteus Maximus, Vastii, and Adductor Magnus.\n\nTheoretical Maximum Velocity (V0, m/s) is the X-intercept (vmax × 1.03)—the top-speed ceiling where ground contact shrinks below 90 ms, net horizontal push reaches zero, and Soleus/Achilles vertical stiffness alongside Iliopsoas and Biceps Femoris limb switching govern speed.",
        @"F0 is your '1st-Gear Tractor Torque'—how hard you can shove a stalled truck from a dead stop. V0 is your '6th-Gear Highway Speed'—where you stop grinding like a bulldozer and bounce like a superball at five steps per second.",
        @"A slow 10m split (>1.80s) paired with F0 < 7.6 N/kg diagnoses a Horizontal Force Deficit. Conversely, during Hamstring Return-to-Play, remember that athletes tolerate high concentric F0 (heavy sleds) weeks before they can safely tolerate high-stretch V0!",
        @"• To Enhance F0 (<7.6 N/kg): Heavy Sled Pushes (30–50% velocity loss, 5x15–20 m), Barbell Hip Thrusts & Block Starts.\n• To Enhance V0 (<9.4 m/s): Flying 20–30 m Sprints (5 min rest), Wicket Runs & Low-Box Drop Jumps.",
        @"• If F0 is excessive relative to V0 (Velocity-Deficit), reduce slow heavy grinding lifts by 35% and shift to unresisted max-speed runs.\n• During hamstring rehab, mechanically cap V0 (75% -> 85% -> 92%) via short <=20 m sprints or light sleds.",
        th.primary);
}

void buildPage11(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(3);
    drawConceptSpreadPage(pdfCtx, 11, th,
        @"Horsepower & Aiming the Nozzle: Power (Pmax) & RFmax",
        @"Peak Horizontal Power (W/kg) & Maximum Ratio of Forces at 0.3s (%)",
        @"Pmax >24 W/kg | RFmax >50%",
        @"DIAGRAMMATIC PLATE 3.2  ·  POWER PARABOLA & 43° VS. 72° VECTOR NOZZLE PROTRACTOR",
        @"anim-06", @"Vector Nozzle 06",
        ^(CGRect cr) {
            CGFloat hw = (cr.size.width - 10) / 2.0;
            // Left: Power Parabola
            CGRect lr = NSMakeRect(cr.origin.x, cr.origin.y, hw, cr.size.height);
            fillRoundRect(lr, 8, rgb(239, 246, 255), rgb(147, 197, 253), 0.9);
            drawTextTop(@"1. PEAK POWER PARABOLA (Pmax = F0·V0/4)", lr.origin.x + 10, lr.origin.y + lr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.1, rgb(29, 78, 216), NSTextAlignmentLeft, 1.0);
            CGFloat px0 = lr.origin.x + 22, py0 = lr.origin.y + 26, pw = hw - 44, ph = 88;
            drawLine(px0, py0, px0 + pw, py0, rgb(71, 85, 105), 1.3, NO);
            drawLine(px0, py0, px0, py0 + ph, rgb(71, 85, 105), 1.3, NO);
            NSBezierPath *pb = [NSBezierPath bezierPath];
            for (int i = 0; i <= 40; i++) {
                CGFloat u = i / 40.0;
                CGFloat xx = px0 + u * pw, yy = py0 + 4.0 * u * (1.0 - u) * (ph - 12);
                if (i == 0) [pb moveToPoint:NSMakePoint(xx, yy)]; else [pb lineToPoint:NSMakePoint(xx, yy)];
            }
            [pb setLineWidth:2.6]; [rgb(124, 58, 237) setStroke]; [pb stroke];
            drawCircle(px0 + pw/2.0, py0 + ph - 12, 4.5, rgb(124, 58, 237), rgb(255, 255, 255), 1.1);
            drawTextTop(@"Apex = Pmax at 50% F0 & 50% V0 (~1.4s)", px0, py0 - 4, pw, @"AvenirNext-Bold", 6.5, rgb(109, 40, 217), NSTextAlignmentCenter, 1.0);

            // Right: 43 vs 72 deg Vector Protractor
            CGRect rr = NSMakeRect(cr.origin.x + hw + 10, cr.origin.y, hw, cr.size.height);
            fillRoundRect(rr, 8, rgb(236, 253, 245), rgb(110, 231, 183), 0.9);
            drawTextTop(@"2. FORCE VECTOR ANGLE (RFmax at 0.3s)", rr.origin.x + 10, rr.origin.y + rr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.1, rgb(4, 120, 87), NSTextAlignmentLeft, 1.0);
            CGFloat vx = rr.origin.x + 22, vy = rr.origin.y + 18;
            drawLine(vx, vy, vx + 82, vy, rgb(71, 85, 105), 1.5, NO);
            drawArrow(vx, vy, vx + 66, vy + 62, rgb(5, 150, 105), 2.8);
            drawArrow(vx, vy, vx + 20, vy + 74, rgb(225, 29, 72), 2.2);
            drawTextTop(@"43° Aim:\nRFmax >50%", vx + 52, vy + 82, 60, @"AvenirNext-Bold", 6.4, rgb(4, 120, 87), NSTextAlignmentLeft, 1.05);
            drawTextTop(@"72° Pop-up:\nVertical Waste", vx + 4, vy + 94, 70, @"AvenirNext-Bold", 6.2, rgb(190, 18, 60), NSTextAlignmentLeft, 1.05);
            drawTextTop(@"Hamstrings steer the shin by holding back early knee extension!", vx + 94, vy + 54, hw - 120, @"AvenirNext-Medium", 6.5, rgb(6, 78, 59), NSTextAlignmentLeft, 1.2);
        },
        @"Maximum Horizontal Power (Pmax = F0 · V0 / 4, W/kg) is the apex of the parabolic power curve—reflecting whole-chain energy transfer from Gluteus Maximus through the Quadriceps and Achilles tendon around 1.2–1.6 seconds into a sprint.\n\nMaximum Ratio of Forces (RFmax, %) quantifies technical vector effectiveness at t = 0.3 s: RF = F_horizontal / F_total × 100. Orienting ground reaction force forward requires bi-articular Hamstring co-contraction with Gluteus Maximus to prevent premature knee extension while Soleus and Tibialis Anterior maintain a positive 42°–45° shin angle.",
        @"Pmax is your 'Total Engine Horsepower' (Torque × RPM). RFmax is 'Where You Aim the Firehose Nozzle'—having huge strength doesn't help acceleration if you point the nozzle straight up at 72° and hop into the air instead of blasting forward at 43°!",
        @"Two athletes can score identical Pmax (22 W/kg) while needing completely opposite training—always inspect F0 and V0 separately! And remember: the Hamstrings are the steering wheel of RFmax out of the blocks.",
        @"• Train Pmax directly using moderate resisted sprints (~20–25% velocity loss, where horizontal power peaks) and Velocity-Based Jump Squats (0.8–1.0 m/s).\n• Enhance RFmax (<46%) via Wall Drive Drills, Falling Starts & Heavy Sled Marches.",
        @"• If Pmax drops >6% alongside a Countermovement Jump drop, CNS fatigue is present—deload sprint volume by 25%.\n• Stop athletes from bending at the waist to fake a low lean; projection must come from the ankle rocker with a straight ankle-hip-ear line.",
        th.primary);
}

void buildPage12(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(3);
    drawConceptSpreadPage(pdfCtx, 12, th,
        @"Holding Forward Drive: Force Decay (Drf) & Slope (Sfv)",
        @"Rate of Decrease in Ratio of Forces (Drf, %) & Force–Velocity Slope (Sfv)",
        @"Drf ~ -7.0% | Sfv ~ -0.82",
        @"DIAGRAMMATIC PLATE 3.3  ·  FORCE RETENTION THROUGH TRANSITION (Drf) & OPTIMAL SLOPE",
        @"anim-06", @"Transition Drive 06",
        ^(CGRect cr) {
            CGFloat hw = (cr.size.width - 10) / 2.0;
            CGRect lr = NSMakeRect(cr.origin.x, cr.origin.y, hw, cr.size.height);
            fillRoundRect(lr, 8, rgb(239, 246, 255), rgb(147, 197, 253), 0.9);
            drawTextTop(@"1. RATIO OF FORCES RETENTION (Drf)", lr.origin.x + 10, lr.origin.y + lr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.1, rgb(29, 78, 216), NSTextAlignmentLeft, 1.0);
            CGFloat rx0 = lr.origin.x + 20, ry0 = lr.origin.y + 24, rw = hw - 36, rh = 86;
            drawLine(rx0, ry0, rx0 + rw, ry0, rgb(71, 85, 105), 1.3, NO);
            drawLine(rx0, ry0, rx0, ry0 + rh, rgb(71, 85, 105), 1.3, NO);
            drawLine(rx0, ry0 + rh - 8, rx0 + rw - 8, ry0 + rh * 0.44, rgb(37, 99, 235), 2.8, NO);
            drawLine(rx0, ry0 + rh - 8, rx0 + rw - 8, ry0 + 6, rgb(225, 29, 72), 2.2, YES);
            drawTextTop(@"Elite Drf = -6.8% (Sustained push 15–40m)", rx0 + 14, ry0 + rh - 2, rw - 16, @"AvenirNext-Bold", 6.5, rgb(29, 78, 216), NSTextAlignmentLeft, 1.1);
            drawTextTop(@"Steep Drop: Drf = -9.8%\n(Stands up early)", rx0 + 6, ry0 + 28, 92, @"AvenirNext-Bold", 6.2, rgb(190, 18, 60), NSTextAlignmentLeft, 1.05);
            drawTextTop(@"Speed Rising (4 -> 9 m/s)", rx0, ry0 - 4, rw, @"AvenirNext-Medium", 6.4, rgb(71, 85, 105), NSTextAlignmentCenter, 1.0);

            CGRect rr = NSMakeRect(cr.origin.x + hw + 10, cr.origin.y, hw, cr.size.height);
            fillRoundRect(rr, 8, rgb(248, 250, 252), rgb(203, 213, 225), 0.9);
            drawTextTop(@"2. GEARBOX SLOPE BALANCE (Sfv / imb%)", rr.origin.x + 10, rr.origin.y + rr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.1, rgb(15, 23, 42), NSTextAlignmentLeft, 1.0);
            fillRoundRect(NSMakeRect(rr.origin.x + 10, rr.origin.y + 84, hw - 20, 24), 5, rgb(255, 241, 242), rgb(253, 164, 175), 0.8);
            drawTextCenteredY(@"imb < 88%: Force-Deficit -> Train F0 (Sleds)", NSMakeRect(rr.origin.x + 10, rr.origin.y + 84, hw - 20, 24), @"AvenirNext-Bold", 6.6, rgb(190, 18, 60), NSTextAlignmentCenter);
            fillRoundRect(NSMakeRect(rr.origin.x + 10, rr.origin.y + 52, hw - 20, 24), 5, rgb(236, 253, 245), rgb(110, 231, 183), 0.9);
            drawTextCenteredY(@"88% – 112%: Optimal Slope (~ -0.82 N·s/m/kg)", NSMakeRect(rr.origin.x + 10, rr.origin.y + 52, hw - 20, 24), @"AvenirNext-Bold", 6.6, rgb(4, 120, 87), NSTextAlignmentCenter);
            fillRoundRect(NSMakeRect(rr.origin.x + 10, rr.origin.y + 20, hw - 20, 24), 5, rgb(239, 246, 255), rgb(147, 197, 253), 0.8);
            drawTextCenteredY(@"imb > 112%: Velocity-Deficit -> Train V0 (Fly)", NSMakeRect(rr.origin.x + 10, rr.origin.y + 20, hw - 20, 24), @"AvenirNext-Bold", 6.6, rgb(29, 78, 216), NSTextAlignmentCenter);
        },
        @"As sprinting speed crosses 7 m/s (between 15 and 40 meters), stance time grows too short for the knee extensors to push horizontally. Maintaining horizontal propulsion at these velocities depends almost entirely on high-speed concentric hip extension from the Hamstrings and Gluteus Maximus.\n\nDrf = (Sfv / g) × 100 measures how steeply forward force effectiveness drops per m/s gained (always negative; -6.8% is far stronger than -9.5%). Meanwhile, Sfv = -F0 / V0 compares the athlete's Force–Velocity slope against the short-sprint mathematical optimum (-0.82 N·s/m/kg).",
        @"If F0 is 1st gear and V0 is 6th gear, Drf measures how cleanly you pull through 2nd, 3rd, and 4th gear without stalling out at 20 meters, while Sfv is your gearbox ratio ensuring launch power and top speed match.",
        @"An athlete returning from a hamstring strain almost always shows an early collapse in Drf (e.g., -10.2%) long before top speed feels painful—because the nervous system subconsciously guards against high-velocity hip extension during transition!",
        @"• Improve Drf (make less negative, toward -6.8%): Medium-resisted sprints (10–20% velocity loss over 25–35 m), gradual 12-step trunk rise drills & Razor Curls.\n• Balance Sfv: Prescribe F0 or V0 work matched to imb %.",
        @"• Notice the direction: here we REDUCE the magnitude of force decay (shrinking loss from -9.8% toward -6.8%).\n• Never stack heavy sleds onto a Velocity-Deficit sprinter (imb >115%)—it steepens the imbalance further.",
        th.primary);
}

void buildPage13(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(4);
    drawConceptSpreadPage(pdfCtx, 13, th,
        @"Anatomy of a 100m Race: Zones A, B & C Telemetry",
        @"Acceleration (0–33m), Max Velocity (33–66m) & Speed Maintenance (66–100m)",
        @"Zone B->C Loss <= 4%",
        @"DIAGRAMMATIC PLATE 4.1  ·  3-ZONE VELOCITY CURVE & ATP-PCr ALACTIC ENERGY DEPLETION",
        @"anim-07", @"100m Race Lab 07",
        ^(CGRect cr) {
            CGFloat zw = (cr.size.width - 12) / 3.0;
            NSArray *zData = @[
                @[rgb(239,246,255), rgb(147,197,253), rgb(29,78,216),  @"ZONE A (0–33m)", @"0 -> 9.2 m/s\nFreq 4.1->4.5 Hz\nPCr Tank: 100->55%"],
                @[rgb(245,243,255), rgb(196,181,253), rgb(109,40,217), @"ZONE B (33–66m)", @"Peak 10.2–12.0 m/s\nFreq 4.6–5.1 Hz\nPCr Tank: 55->20%"],
                @[rgb(236,253,245), rgb(110,231,183), rgb(4,120,87),   @"ZONE C (66–100m)", @"Hold <=3–4% Loss\nFlag if >4% Drop!\nPCr Empty -> H+"]
            ];
            for (int i = 0; i < 3; i++) {
                CGFloat zx = cr.origin.x + i * (zw + 6);
                fillRoundRect(NSMakeRect(zx, cr.origin.y, zw, cr.size.height), 8, zData[i][0], zData[i][1], 0.9);
                drawTextTop(zData[i][3], zx + 6, cr.origin.y + cr.size.height - 6, zw - 12, @"AvenirNext-Bold", 7.1, zData[i][2], NSTextAlignmentCenter, 1.0);
                drawTextTop(zData[i][4], zx + 6, cr.origin.y + 46, zw - 12, @"AvenirNext-Medium", 6.5, rgb(30, 41, 59), NSTextAlignmentLeft, 1.2);
            }
            // Dedicated Curve Band strictly above y = cr.origin.y + 52
            NSBezierPath *vc = [NSBezierPath bezierPath];
            CGFloat x0 = cr.origin.x + 12, x1 = cr.origin.x + cr.size.width - 12;
            CGFloat y0 = cr.origin.y + 58, ypk = cr.origin.y + cr.size.height - 26;
            [vc moveToPoint:NSMakePoint(x0, y0)];
            [vc curveToPoint:NSMakePoint(cr.origin.x + cr.size.width/2.0, ypk) controlPoint1:NSMakePoint(x0 + 60, ypk + 2) controlPoint2:NSMakePoint(cr.origin.x + cr.size.width/2.0 - 55, ypk)];
            [vc curveToPoint:NSMakePoint(x1, ypk - 14) controlPoint1:NSMakePoint(cr.origin.x + cr.size.width/2.0 + 65, ypk) controlPoint2:NSMakePoint(x1 - 45, ypk - 8)];
            [vc setLineWidth:2.8]; [rgb(15, 23, 42) setStroke]; [vc stroke];
            drawCircle(cr.origin.x + zw*0.5, y0 + 28, 4.2, rgb(29, 78, 216), rgb(255,255,255), 1.1);
            drawCircle(cr.origin.x + cr.size.width/2.0, ypk, 4.8, rgb(109, 40, 217), rgb(255,255,255), 1.2);
            drawCircle(cr.origin.x + cr.size.width - zw*0.5, ypk - 8, 4.2, rgb(4, 120, 87), rgb(255,255,255), 1.1);
        },
        @"A 100-meter sprint unfolds across three distinct physiological zones. Zone A (0–33 m) relies on concentric power from Gluteus Maximus, Vastii, and Adductor Magnus fueled by abundant Phosphocreatine (PCr). Zone B (33–66 m) reaches peak upright velocity (vMax) using elastic Soleus/Achilles rebound and rapid Iliopsoas-to-Biceps Femoris cycling.\n\nIn Zone C (66–100 m), PCr stores drop toward zero after 6.5 seconds and intracellular H+ and inorganic phosphate (Pi) rise, slowing cross-bridge cycling across Type IIa fibers. Every human decelerates here; elite sprinters limit velocity loss to <=3–4%, whereas fatigued athletes lose >7–12%.",
        @"Zone A is 'Taking Off the Runway,' Zone B is 'Cruising at Top Altitude,' and Zone C is 'Gliding Smoothly When Your Fuel Tank Empties.' No one speeds up at 85 meters—the winner is simply the one who slows down the least.",
        @"Zone A weakness points to Horizontal Force (F0); Zone B weakness points to Achilles Tendon Stiffness & Front-Side Mechanics; Zone C decay (>4% cadence or length drop) exposes Alactic Capacity deficits and jaw/shoulder tension.",
        @"• Enhance Zone C retention: Speed Endurance runs (2x2–3x80–120 m at 92–95% with full 7-minute recoveries) and Ins-and-Outs (20m fast / 20m float / 20m fast) to train relaxation at high speed.",
        @"• Eliminate late-race tension! Clenched fists, grimacing faces, and shrugged shoulders in Zone C waste spinal neural drive and trigger premature hamstring cramping and stride shortening.",
        th.primary);
}
