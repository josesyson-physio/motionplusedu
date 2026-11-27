// Pages 14 to 26 of The Living Atlas of Sprint Biomechanics & Functional Anatomy (26 Pages)

void buildPage14(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(4);
    drawConceptSpreadPage(pdfCtx, 14, th,
        @"The Twin Gears of Speed: Step Frequency × Step Length",
        @"Stride Cadence (stepFreq, Hz) × Step Length (stepLen, m)",
        @"Freq 4.8 Hz | Len 2.25 m",
        @"DIAGRAMMATIC PLATE 4.2  ·  THE NEGATIVE INTERACTION PARADOX & IMPULSE SOLUTION",
        @"anim-07", @"Twin Gears 07",
        ^(CGRect cr) {
            CGFloat hw = (cr.size.width - 10) / 2.0;
            CGRect lr = NSMakeRect(cr.origin.x, cr.origin.y, hw, cr.size.height);
            fillRoundRect(lr, 8, rgb(255, 241, 242), rgb(253, 164, 175), 0.9);
            drawTextTop(@"1. THE FALSE TRADE-OFF (FORCED STRIDE)", lr.origin.x + 10, lr.origin.y + lr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.1, rgb(190, 18, 60), NSTextAlignmentLeft, 1.0);
            drawTextTop(@"• Reaching forward for bigger steps:\n   Length goes UP -> Contact Time rises -> Frequency CRASHES!\n\n• Forcing frantic choppy steps:\n   Frequency goes UP -> Impulse drops -> Step Length CRASHES!",
                        lr.origin.x + 10, lr.origin.y + lr.size.height - 26, hw - 20, @"AvenirNext-Regular", 6.9, rgb(136, 19, 55), NSTextAlignmentLeft, 1.25);

            CGRect rr = NSMakeRect(cr.origin.x + hw + 10, cr.origin.y, hw, cr.size.height);
            fillRoundRect(rr, 8, rgb(236, 253, 245), rgb(110, 231, 183), 0.9);
            drawTextTop(@"2. THE GOLDEN IMPULSE SOLUTION", rr.origin.x + 10, rr.origin.y + rr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.1, rgb(4, 120, 87), NSTextAlignmentLeft, 1.0);
            drawArrow(rr.origin.x + 30, rr.origin.y + 38, rr.origin.x + 30, rr.origin.y + 105, rgb(5, 150, 105), 3.0);
            drawTextTop(@"Higher Vertical Force\nin < 95 ms", rr.origin.x + 42, rr.origin.y + 105, hw - 52, @"AvenirNext-Bold", 7.2, rgb(4, 120, 87), NSTextAlignmentLeft, 1.1);
            drawTextTop(@"Projects COM further per step (Longer Length) while leaving the track sooner (Higher Frequency)!",
                        rr.origin.x + 42, rr.origin.y + 72, hw - 52, @"AvenirNext-Regular", 6.8, rgb(6, 78, 59), NSTextAlignmentLeft, 1.2);
        },
        @"Every sprint velocity equals Step Frequency (steps per second, Hz) multiplied by Step Length (meters per step). Step Frequency rises from ~4.2 Hz in acceleration to 4.6–5.1 Hz at top speed, driven by Iliopsoas thigh swing, Short-head Biceps Femoris heel folding, and reciprocal Latissimus/Deltoid arm speed.\n\nCrucially, true Step Length (2.15–2.45 m at max velocity) is NOT created by reaching the swing foot forward—it is 100% determined during GROUND CONTACT by the vertical and horizontal impulse of Gluteus Maximus, Hamstrings, and Soleus launching the Center of Mass into flight.",
        @"Step Frequency is your 'Leg RPM' (nearly 5 steps per second at top speed), and Step Length is 'How Far You Fly' between touches. You earn a longer stride by hitting the track harder under your hips—never by reaching out in front of yourself.",
        @"If Step Frequency drops >4% from Zone B to Zone C, Soleus stiffness and central motor firing rate are fatiguing; if Step Length drops >4%, Gluteus Maximus and Hamstring propulsive impulse are fading.",
        @"• Build Step Frequency: Fast-Leg Dribbles (Ankle -> Calf -> Knee, 3x15 m) & Slightly Narrowed Wickets.\n• Build Safe Step Length: Alternate-Leg Speed Bounds (3x25 m), Heavy Hip Thrusts & progressive +5 cm Wickets.",
        @"• In Zone A, reduce 'Spinning Wheels' (novices taking frantic >4.7 Hz choppy steps on steps 1–4 without pushing) using Heavy Sled Pushes.\n• In Zone B, dial back over-extended step length (>2.35x leg length) via narrower wickets.",
        th.primary);
}

void buildPage15(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(4);
    drawConceptSpreadPage(pdfCtx, 15, th,
        @"Faster Than a Blink: Contact, Flight & Symmetry",
        @"Ground Contact Time (ct, ms), Flight Time, Duty Factor & Asymmetry (%)",
        @"Zone B: ct 88ms | Asym < 4%",
        @"DIAGRAMMATIC PLATE 4.3  ·  90ms STANCE IMPULSE SPIKE & DUTY CYCLE TIMELINE",
        @"anim-08", @"90ms Contact 08",
        ^(CGRect cr) {
            CGFloat hw = (cr.size.width - 10) / 2.0;
            // Left: Stance Impulse Spike
            CGRect lr = NSMakeRect(cr.origin.x, cr.origin.y, hw, cr.size.height);
            fillRoundRect(lr, 8, rgb(245, 243, 255), rgb(196, 181, 253), 0.9);
            drawTextTop(@"1. STIFF VS. MUSHY GROUND FORCE", lr.origin.x + 10, lr.origin.y + lr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.1, rgb(109, 40, 217), NSTextAlignmentLeft, 1.0);
            CGFloat gx = lr.origin.x + 20, gy = lr.origin.y + 22, gw = hw - 36, gh = 86;
            drawLine(gx, gy, gx + gw, gy, rgb(71, 85, 105), 1.3, NO);
            NSBezierPath *sp1 = [NSBezierPath bezierPath];
            [sp1 moveToPoint:NSMakePoint(gx + 10, gy)];
            [sp1 curveToPoint:NSMakePoint(gx + 48, gy + gh - 6) controlPoint1:NSMakePoint(gx + 22, gy + 14) controlPoint2:NSMakePoint(gx + 34, gy + gh - 6)];
            [sp1 curveToPoint:NSMakePoint(gx + 86, gy) controlPoint1:NSMakePoint(gx + 62, gy + gh - 6) controlPoint2:NSMakePoint(gx + 74, gy + 14)];
            [sp1 setLineWidth:2.6]; [rgb(109, 40, 217) setStroke]; [sp1 stroke];
            NSBezierPath *sp2 = [NSBezierPath bezierPath];
            [sp2 moveToPoint:NSMakePoint(gx + 10, gy)];
            [sp2 curveToPoint:NSMakePoint(gx + 75, gy + gh*0.54) controlPoint1:NSMakePoint(gx + 32, gy + 10) controlPoint2:NSMakePoint(gx + 52, gy + gh*0.54)];
            [sp2 curveToPoint:NSMakePoint(gx + 140, gy) controlPoint1:NSMakePoint(gx + 98, gy + gh*0.54) controlPoint2:NSMakePoint(gx + 118, gy + 10)];
            [sp2 setLineWidth:1.9]; CGFloat d2[2]={4,3}; [sp2 setLineDash:d2 count:2 phase:0];
            [rgb(225, 29, 72) setStroke]; [sp2 stroke];
            drawTextTop(@"Elite: 4.2x BW\n(<92 ms)", gx + 62, gy + gh - 2, 70, @"AvenirNext-Bold", 6.4, rgb(109, 40, 217), NSTextAlignmentLeft, 1.05);
            drawTextTop(@"Yield: >120 ms", gx + 96, gy + 38, 66, @"AvenirNext-Bold", 6.3, rgb(190, 18, 60), NSTextAlignmentLeft, 1.0);
            drawTextTop(@"-30ms Toe-Up -> 0ms Touchdown -> Toe-Off", gx, gy - 4, gw, @"AvenirNext-Medium", 6.1, rgb(71, 85, 105), NSTextAlignmentCenter, 1.0);

            // Right: Stacked Duty Bars
            CGRect rr = NSMakeRect(cr.origin.x + hw + 10, cr.origin.y, hw, cr.size.height);
            fillRoundRect(rr, 8, rgb(248, 250, 252), rgb(203, 213, 225), 0.9);
            drawTextTop(@"2. DUTY FACTOR (GROUND VS. AIR)", rr.origin.x + 10, rr.origin.y + rr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.1, rgb(15, 23, 42), NSTextAlignmentLeft, 1.0);
            CGFloat bx = rr.origin.x + 10, bw = hw - 20;
            drawTextTop(@"Zone A (Acceleration): Duty = 0.55", bx, rr.origin.y + rr.size.height - 26, bw, @"AvenirNext-Bold", 6.5, rgb(30, 41, 59), NSTextAlignmentLeft, 1.0);
            fillRoundRect(NSMakeRect(bx, rr.origin.y + rr.size.height - 54, bw*0.55 - 1, 15), 3, rgb(37, 99, 235), nil, 0);
            fillRoundRect(NSMakeRect(bx + bw*0.55 + 1, rr.origin.y + rr.size.height - 54, bw*0.45 - 1, 15), 3, rgb(6, 182, 212), nil, 0);
            drawTextCenteredY(@"130ms (55%)", NSMakeRect(bx, rr.origin.y + rr.size.height - 54, bw*0.55 - 1, 15), @"AvenirNext-Bold", 6.2, rgb(255,255,255), NSTextAlignmentCenter);
            drawTextCenteredY(@"105ms (45%)", NSMakeRect(bx + bw*0.55 + 1, rr.origin.y + rr.size.height - 54, bw*0.45 - 1, 15), @"AvenirNext-Bold", 6.2, rgb(255,255,255), NSTextAlignmentCenter);

            drawTextTop(@"Zone B (Max Speed): Duty = 0.43", bx, rr.origin.y + rr.size.height - 66, bw, @"AvenirNext-Bold", 6.5, rgb(30, 41, 59), NSTextAlignmentLeft, 1.0);
            fillRoundRect(NSMakeRect(bx, rr.origin.y + rr.size.height - 94, bw*0.43 - 1, 15), 3, rgb(124, 58, 237), nil, 0);
            fillRoundRect(NSMakeRect(bx + bw*0.43 + 1, rr.origin.y + rr.size.height - 94, bw*0.57 - 1, 15), 3, rgb(5, 150, 105), nil, 0);
            drawTextCenteredY(@"92ms (43%)", NSMakeRect(bx, rr.origin.y + rr.size.height - 94, bw*0.43 - 1, 15), @"AvenirNext-Bold", 6.2, rgb(255,255,255), NSTextAlignmentCenter);
            drawTextCenteredY(@"122ms (57%)", NSMakeRect(bx + bw*0.43 + 1, rr.origin.y + rr.size.height - 94, bw*0.57 - 1, 15), @"AvenirNext-Bold", 6.2, rgb(255,255,255), NSTextAlignmentCenter);
            drawTextTop(@"Asymmetry >=10% flags bilateral stiffness deficit!", bx, rr.origin.y + 30, bw, @"AvenirNext-Bold", 6.5, rgb(190, 18, 60), NSTextAlignmentLeft, 1.15);
        },
        @"Ground Contact Time (ct) drops from 120–180 ms in Zone A acceleration down to 82–100 ms in Zone B maximum velocity. Because human spinal reflexes require ~35–45 ms just to travel, the brain must fire a feed-forward pre-activation signal 30 ms BEFORE foot strike—using Tibialis Anterior to dorsiflex the ankle and Soleus/Gastrocnemius to pre-tension the Achilles.\n\nDuty Factor (ct × stepFreq) expresses the ground share of each cycle (~0.55 accelerating vs. ~0.43 upright), while Contact Asymmetry (|L − R| / Mean × 100) checks bilateral balance across both limbs (flag >= 10%).",
        @"At top speed your foot touches the track faster than an eye blink (<0.095s). Flight time (~0.122s) is your hang time—long enough to swing your legs, short enough that you don't float vertically like a kangaroo. And both legs must bounce like matched twin springs!",
        @"The limb with LONGER Contact Time almost always has WEAKER ankle/knee stiffness—UNLESS the shorter-contact limb is experiencing acute impact pain (an antalgic limp)! Meanwhile, Flight >140 ms exposes vertical bounding rather than active downward limb whip.",
        @"• Only lengthen ct on Steps 1–3 of Zone A if an athlete cuts block push short (<115 ms) via Heavy Sleds.\n• Enhance short Flight (<105 ms in Zone B) via Drop Jumps, Hurdle Hops & Heavy Back Squats.",
        @"• PRIMARY ZONE B GOAL — REDUCE ct (<95 ms) & Duty (>0.48): Cue 'Cock toes UP in flight,' plus Pogo Jumps, Low-Box Drop Jumps (<180 ms) & Soleus Raises.\n• Cut asymmetry (<5%) with +2 unilateral sets on the weak side.",
        th.primary);
}

void buildPage16(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(5);
    drawConceptSpreadPage(pdfCtx, 16, th,
        @"The Moment of Truth: Figure-4 Touchdown & Knee Stiffness",
        @"Foot Ahead of Hip (tdDist, m) & Touchdown Knee Flexion (knTD, °)",
        @"tdDist <=0.32m | knTD ~22°",
        @"3D BIOMECHANICAL PLATE 5.1  ·  FIGURE-4 TOUCHDOWN (<=0.32m) VS. OVERSTRIDE BRAKING (>0.35m)",
        @"anim-09", @"Figure-4 Lab 09",
        ^(CGRect cr) {
            // Left: 3D Figure-4 Image (165 x 145) | Right: Optimal vs Overstride Clean Boxes
            CGRect imgR = NSMakeRect(cr.origin.x, cr.origin.y + 4, 172, cr.size.height - 6);
            drawImageCard(pdfCtx, assetPath(@"anat_figure4_3d.png"), imgR, 9, YES);
            CGFloat px = imgR.origin.x + 86;
            drawLine(px, imgR.origin.y + 10, px, imgR.origin.y + imgR.size.height - 10, rgb(34, 211, 238, 0.85), 1.2, YES);
            drawPin(imgR, 0.62, 0.56, @"1", rgb(37, 99, 235));
            drawPin(imgR, 0.48, 0.14, @"2", rgb(5, 150, 105));

            CGFloat rx = cr.origin.x + 182, rw = cr.size.width - 182;
            fillRoundRect(NSMakeRect(rx, cr.origin.y + 78, rw, 70), 8, rgb(236, 253, 245), rgb(110, 231, 183), 0.9);
            drawTextTop(@"1. OPTIMAL FIGURE-4 (tdDist <= 0.32m)", rx + 10, cr.origin.y + 143, rw - 20, @"AvenirNext-Bold", 7.1, rgb(4, 120, 87), NSTextAlignmentLeft, 1.0);
            drawTextTop(@"• Swing knee (Pin 1) is level with stance hip.\n• Foot (Pin 2) strikes moving BACKWARD <=0.32m ahead of COM.\n• Knee bent 18°–26° (rigid carbon spring).",
                        rx + 10, cr.origin.y + 128, rw - 20, @"AvenirNext-Regular", 6.6, rgb(6, 78, 59), NSTextAlignmentLeft, 1.18);

            fillRoundRect(NSMakeRect(rx, cr.origin.y + 2, rw, 70), 8, rgb(255, 241, 242), rgb(253, 164, 175), 0.9);
            drawTextTop(@"2. OVERSTRIDE BRAKING (tdDist > 0.35m)", rx + 10, cr.origin.y + 67, rw - 20, @"AvenirNext-Bold", 7.1, rgb(190, 18, 60), NSTextAlignmentLeft, 1.0);
            drawTextTop(@"• Foot casts >0.35m AHEAD of hip with locked knee (<12°).\n• Creates backward braking spike.\n• Biceps Femoris stretched at hip & knee -> #1 Tear Site!",
                        rx + 10, cr.origin.y + 52, rw - 20, @"AvenirNext-Regular", 6.6, rgb(136, 19, 55), NSTextAlignmentLeft, 1.18);
        },
        @"Freeze high-speed video at the exact millisecond the sprinter's shoe touches the track in Zone B: two angles tell nearly the entire story. First, Foot Ahead of Hip (tdDist) measures horizontal distance from the mid-hip plumbline to the stance foot—optimal upright contact sits at 0.20–0.32 m, while >0.35 m triggers an Overstriding Flag.\n\nSecond, Knee Flexion at Touchdown (knTD, where 0° = locked straight) should sit between 18° and 26°. Too straight (<12°) jams the knee and overstretches Biceps Femoris; too bent (>35°) reveals Quadriceps/Soleus isometric collapse.",
        @"At touchdown your legs should form a crisp 'Figure-4' with your foot striking directly underneath your hips—all gas, zero brakes! Reaching out ahead of your hips hits the emergency brakes on every single step while yanking violently on your hamstring.",
        @"Overstriding (>0.35m) is almost NEVER a conscious choice—it is caused by Anterior Pelvic Tilt + Weak Eccentric Hamstrings failing to arrest the whipping lower leg! Meanwhile, knTD > 35° signals Vastii/Soleus sinking.",
        @"• Never try to lengthen tdDist in upright sprinting. If knTD is too straight (<12°), cue 'Step over the opposite calf and claw the ground back underneath your hip' using Wickets and Dribbles.",
        @"• REDUCE tdDist (<=0.32m): 6–8 Wicket Runs, Ankle-to-Knee Dribbles, Nordic Curls & Anterior Pelvic Tilt correction.\n• REDUCE knee collapse (knTD >35°): Quarter-Squat Isometrics, IMTP & Low-Box Drop Jumps.",
        th.primary);
}

void buildPage17(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(5);
    drawConceptSpreadPage(pdfCtx, 17, th,
        @"Posture & Limb Cycling: Trunk Lean, Toe-Off & Knee Drive",
        @"Trunk Angle (trunk, trunkSd), Toe-Off (knTO, thTO) & Swing Cycle (swingKn, thFlex)",
        @"Trunk 7° | thFlex >=68° | Fold 130°",
        @"DIAGRAMMATIC PLATE 5.2  ·  FRONT-SIDE VS. BACK-SIDE CYCLE WHEEL & TRUNK RISE PROFILE",
        @"anim-10", @"Front-Side Wheel 10",
        ^(CGRect cr) {
            CGFloat hw = (cr.size.width - 10) / 2.0;
            // Left: Polar Cycle Wheel (zero overlapping text inside circle!)
            CGRect lr = NSMakeRect(cr.origin.x, cr.origin.y, hw, cr.size.height);
            fillRoundRect(lr, 8, rgb(255, 251, 235), rgb(252, 211, 77), 0.9);
            drawTextTop(@"1. FRONT-SIDE VS. BACK-SIDE WINDOW", lr.origin.x + 10, lr.origin.y + lr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.1, rgb(180, 83, 9), NSTextAlignmentLeft, 1.0);
            CGFloat cx = lr.origin.x + 62, cy = lr.origin.y + 72, rad = 36;
            drawCircle(cx, cy, rad, rgb(236, 253, 245), rgb(5, 150, 105), 1.8);
            drawLine(cx, cy - rad - 6, cx, cy + rad + 6, rgb(15, 23, 42), 1.4, YES);
            drawLine(cx, cy, cx + 32, cy + 8, rgb(37, 99, 235), 4.0, NO);
            drawLine(cx + 32, cy + 8, cx + 10, cy - 10, rgb(6, 182, 212), 3.4, NO);
            drawLine(cx, cy, cx - 16, cy - 30, rgb(225, 29, 72), 3.6, NO);
            drawTextTop(@"• Front Window (+68°): Iliopsoas drives knee high; BFsh folds heel 130°.\n• Back Window (-22°): Pop off cleanly! (<-28° drags leg & tilts pelvis!)",
                        lr.origin.x + 110, lr.origin.y + 114, hw - 118, @"AvenirNext-Regular", 6.6, rgb(120, 53, 15), NSTextAlignmentLeft, 1.25);

            // Right: Trunk Lean Transition Curve (45° -> 7°)
            CGRect rr = NSMakeRect(cr.origin.x + hw + 10, cr.origin.y, hw, cr.size.height);
            fillRoundRect(rr, 8, rgb(248, 250, 252), rgb(203, 213, 225), 0.9);
            drawTextTop(@"2. SMOOTH TRUNK RISE (45° -> 7°)", rr.origin.x + 10, rr.origin.y + rr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.1, rgb(15, 23, 42), NSTextAlignmentLeft, 1.0);
            CGFloat tx = rr.origin.x + 22, ty = rr.origin.y + 24, tw = hw - 36, th = 86;
            drawLine(tx, ty, tx + tw, ty, rgb(71, 85, 105), 1.3, NO);
            drawLine(tx, ty, tx, ty + th, rgb(71, 85, 105), 1.3, NO);
            NSBezierPath *tp = [NSBezierPath bezierPath];
            [tp moveToPoint:NSMakePoint(tx + 4, ty + th - 6)];
            [tp curveToPoint:NSMakePoint(tx + tw - 8, ty + 18) controlPoint1:NSMakePoint(tx + tw*0.35, ty + th - 12) controlPoint2:NSMakePoint(tx + tw*0.55, ty + 20)];
            [tp setLineWidth:2.8]; [rgb(217, 119, 6) setStroke]; [tp stroke];
            drawTextTop(@"45° Start", tx + 18, ty + th + 4, 55, @"AvenirNext-Bold", 6.4, rgb(217, 119, 6), NSTextAlignmentLeft, 1.0);
            drawTextTop(@"7° Upright (SD <2.5°)", tx + tw - 90, ty + 42, 86, @"AvenirNext-Bold", 6.4, rgb(4, 120, 87), NSTextAlignmentRight, 1.0);
            drawTextTop(@"Zone A (0–33m)  ->  Zone B (33–66m)", tx, ty - 4, tw, @"AvenirNext-Medium", 6.2, rgb(71, 85, 105), NSTextAlignmentCenter, 1.0);
        },
        @"Sagittal Trunk Lean drops smoothly from 42°–45° in Zone A to an upright 5°–10° in Zone B with minimal oscillation (trunkSd < 2.5°), braced by Obliques, TVA, and Erector Spinae. At toe-off, Zone A requires near-complete extension (thTO -18° to -25°, knTO 10°–18°; flagged if thTO > -15°), whereas Zone B rewards cutting the backswing short to prevent trailing drag (thTO < -28°).\n\nIn mid-swing, folding the heel tightly (swingKn 125°–138°) slashes rotational inertia, freeing Iliopsoas to drive Front-Side Thigh Flexion >= 65°–80° (flagged if <55°).",
        @"Lean like a jet taking off early (45°), stand tall like a skyscraper at top speed (7°), snap off the ground before your leg trails behind like a tail, fold your heel tight under your glutes, and punch your knee up to load the next hammer strike!",
        @"Early Zone A pop-up (<32°) = Weak Quads/Glutes. Excess Zone B forward lean (>14°) = Tight Iliopsoas. Incomplete Zone A push (thTO > -15°) = Tight stance Psoas/weak Glutes. Excess Zone B back-side drag (thTO < -28°) guarantees late-swing overstriding!",
        @"• Build Zone A lean & thTO: Modified Thomas Hip-Flexor Stretch + Hip Thrusts + Heavy Sleds.\n• Build Heel Fold & Knee Drive: Couch Stretch + Banded Psoas Marches (2s hold >=75°) + A-Skips.",
        @"• Reduce Zone B back-side drag (thTO < -28°): Wicket Runs & Fast-Leg Cycles.\n• Stabilize trunk oscillation (trunkSd >3.5°) via Overhead Med-Ball A-Marches & Anti-Extension Dead-Bugs.",
        th.primary);
}

void buildPage18(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(5);
    drawConceptSpreadPage(pdfCtx, 18, th,
        @"The 3D Lumbopelvic Canister: Pelvis, Knee & Arm Control",
        @"Frontal Pelvic Tilt (<=5°), Knee Valgus (kneeDev <3%) & Arm Crossover (%)",
        @"Pelvic Tilt <= 5° | Valgus < 3%",
        @"3D ANATOMICAL PLATE 5.3  ·  CORE CANISTER, GLUTEUS MEDIUS & FRONTAL TRACKING",
        @"anim-10", @"Pelvic Control 10",
        ^(CGRect cr) {
            CGRect imgR = NSMakeRect(cr.origin.x, cr.origin.y, cr.size.height, cr.size.height);
            drawImageCard(pdfCtx, assetPath(@"anat_core_pelvis_3d.png"), imgR, 10, YES);
            drawPin(imgR, 0.36, 0.62, @"1", rgb(217, 119, 6));
            drawPin(imgR, 0.57, 0.65, @"2", rgb(124, 58, 237));
            drawPin(imgR, 0.25, 0.44, @"3", rgb(6, 182, 212));
            drawPin(imgR, 0.64, 0.34, @"4", rgb(225, 29, 72));

            CGFloat rx = imgR.origin.x + imgR.size.width + 12, rw = cr.size.width - imgR.size.width - 12;
            fillRoundRect(NSMakeRect(rx, cr.origin.y + 62, rw, cr.size.height - 62), 8, rgb(248, 250, 252), rgb(203, 213, 225), 0.8);
            drawTextTop(@"1. External/Internal Obliques & TVA  2. Quadratus Lumborum\n3. Gluteus Medius (L4–S1)  4. Adductor Longus / Magnus",
                        rx + 8, cr.origin.y + cr.size.height - 6, rw - 16, @"AvenirNext-DemiBold", 6.8, rgb(15, 23, 42), NSTextAlignmentLeft, 1.25);
            drawTextTop(@"TRENDELENBURG CHAIN REACTION (REAR VIEW):\nWeak Glute Medius drops opposite hip (>10°) -> Stance femur rotates in -> Knee collapses medially (>4% valgus) -> Opposite arm crosses chest midline (>15%)!",
                        rx + 8, cr.origin.y + cr.size.height - 42, rw - 16, @"AvenirNext-Regular", 6.6, rgb(190, 18, 60), NSTextAlignmentLeft, 1.2);

            fillRoundRect(NSMakeRect(rx, cr.origin.y, rw, 54), 8, rgb(255, 251, 235), rgb(252, 211, 77), 0.9);
            drawTextTop(@"FRONTAL VIDEO CHECKLIST:\n[ ] Belt-line stays within <= 5° level\n[ ] Kneecap tracks straight over 2nd toe (< 3% deviation)\n[ ] Hands travel cheek-to-hip pocket (never cross sternum)",
                        rx + 8, cr.origin.y + 50, rw - 16, @"AvenirNext-Medium", 6.5, rgb(120, 53, 15), NSTextAlignmentLeft, 1.15);
        },
        @"Viewed from front or rear, single-leg sprint stance requires 4x bodyweight lateral stability. Gluteus Medius, Gluteus Minimus, and superior Gluteus Maximus (Superior Gluteal nerve, L4–S1) hold the pelvis level (<=5° tilt; flagged if >10°). Simultaneously, Internal/External Obliques, Transversus Abdominis, and Latissimus Dorsi absorb rotational yaw torque from the swinging legs.\n\nWhen lateral hip control fails, the opposite pelvis drops (Trendelenburg sign), the stance femur internally rotates into medial knee valgus (kneeDev > 4% body height), and the athlete swings their hands across the sternal midline (armCross > 15%) to stay balanced.",
        @"From the front, your hips, knees, and hands should run on two parallel railroad tracks. If one side of your pelvis dips like a crooked seesaw, your knee caves inward and your arms flail sideways across your chest to rescue your balance.",
        @"An arm crossing the midline is almost NEVER an arm problem! It is the upper body desperately compensating to cancel rotational torque coming from a dropping pelvis and weak Obliques / Gluteus Medius.",
        @"• Build the lateral lumbopelvic canister via Copenhagen Adductor Planks (3x20–30 s), Single-Leg RDLs, Contralateral Suitcase Carries, Lateral Monster Band Walks & Cable Pallof Anti-Rotation Presses.",
        @"• Reduce pelvicTiltRange (>10°), knee valgus (>4%) & arm crossover (>15%) using Front-Mirror A-Marches ('keep your belt-line level and knee over 2nd toe') plus seated Cheek-to-Hip-Pocket parallel arm-swing drills.",
        th.primary);
}

void buildPage19(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(6);
    drawConceptSpreadPage(pdfCtx, 19, th,
        @"Speed Gates & Elastic Bounce: Splits, CMJ, SJ, EUR & RSI",
        @"Timing Splits (5–40m, Fly 30m), Slow SSC (CMJ/SJ = EUR) & Fast SSC (Drop Jump RSI)",
        @"EUR 1.08–1.18 | RSI >= 2.50",
        @"DIAGRAMMATIC PLATE 6.1  ·  PURE CONCENTRIC (SJ) VS. SLOW SSC (CMJ) VS. FAST SSC (RSI)",
        @"anim-11", @"SSC Jump Lab 11",
        ^(CGRect cr) {
            CGFloat w3 = (cr.size.width - 12) / 3.0;
            NSArray *ssc = @[
                @[rgb(239,246,255), rgb(147,197,253), rgb(29,78,216),  @"1. SQUAT JUMP (SJ)", @"3s Pause at 90°\nTests Pure Concentric Force\nMirrors: Block Exit (0–5m)"],
                @[rgb(245,243,255), rgb(196,181,253), rgb(109,40,217), @"2. CMJ & EUR (CMJ÷SJ)", @"Slow SSC (~450 ms)\nTarget EUR: 1.08–1.18\n<1.05 = Poor Elastic Recoil"],
                @[rgb(236,253,245), rgb(110,231,183), rgb(4,120,87),   @"3. DROP JUMP RSI", @"Fast SSC (<180 ms!)\nHeight ÷ Contact >= 2.50\nMirrors: Max Speed (<95ms)"]
            ];
            for (int i = 0; i < 3; i++) {
                CGFloat sx = cr.origin.x + i * (w3 + 6);
                fillRoundRect(NSMakeRect(sx, cr.origin.y, w3, cr.size.height), 8, ssc[i][0], ssc[i][1], 0.9);
                drawTextTop(ssc[i][3], sx + 6, cr.origin.y + cr.size.height - 6, w3 - 12, @"AvenirNext-Bold", 7.0, ssc[i][2], NSTextAlignmentCenter, 1.0);
                // Force-time curve inside dedicated middle slot
                CGFloat mx = sx + 12, my = cr.origin.y + 72, mw = w3 - 24;
                drawLine(mx, my, mx + mw, my, rgb(71, 85, 105), 1.0, NO);
                NSBezierPath *cp = [NSBezierPath bezierPath];
                if (i == 0) {
                    [cp moveToPoint:NSMakePoint(mx, my+8)]; [cp lineToPoint:NSMakePoint(mx+mw*0.32, my+8)];
                    [cp curveToPoint:NSMakePoint(mx+mw, my) controlPoint1:NSMakePoint(mx+mw*0.5, my+36) controlPoint2:NSMakePoint(mx+mw*0.8, my+24)];
                } else if (i == 1) {
                    [cp moveToPoint:NSMakePoint(mx, my+12)]; [cp lineToPoint:NSMakePoint(mx+mw*0.34, my+2)];
                    [cp curveToPoint:NSMakePoint(mx+mw, my) controlPoint1:NSMakePoint(mx+mw*0.55, my+40) controlPoint2:NSMakePoint(mx+mw*0.8, my+22)];
                } else {
                    [cp moveToPoint:NSMakePoint(mx+mw*0.2, my)];
                    [cp curveToPoint:NSMakePoint(mx+mw*0.5, my+42) controlPoint1:NSMakePoint(mx+mw*0.3, my+8) controlPoint2:NSMakePoint(mx+mw*0.4, my+42)];
                    [cp curveToPoint:NSMakePoint(mx+mw*0.8, my) controlPoint1:NSMakePoint(mx+mw*0.6, my+42) controlPoint2:NSMakePoint(mx+mw*0.7, my+8)];
                }
                [cp setLineWidth:2.4]; [ssc[i][2] setStroke]; [cp stroke];
                drawTextTop(ssc[i][4], sx + 6, cr.origin.y + 62, w3 - 12, @"AvenirNext-Medium", 6.5, rgb(30, 41, 59), NSTextAlignmentCenter, 1.2);
            }
        },
        @"Electronic Sprint Splits (5m, 10m, 20m, 30m, 40m & Flying 30m) directly measure track speed and power the Morin F–V–P model. On the force plate, three jump profiles diagnose the athlete's elastic machinery: Squat Jump (SJ, 3-sec pause at 90°) isolates pure concentric RFD (block exit); Countermovement Jump (CMJ) evaluates the Slow Stretch-Shortening Cycle (~450 ms, yielding Eccentric Utilization Ratio = CMJ/SJ).\n\nFinally, Drop Jump Reactive Strength Index (RSI = Flight Height / Contact Time from a 30 cm box) tests the Fast Stretch-Shortening Cycle (<200 ms)—directly reflecting Zone B Achilles tendon stiffness.",
        @"Squat Jump tests how high your muscles jump from a dead stop; CMJ shows how much 'rubber-band bounce' your tendons add when you dip fast; Drop Jump RSI measures your 'Superball Pogo Score' rebounding off the floor in under a fifth of a second!",
        @"If an athlete jumps high on a Drop Jump by spending 270 ms bending their knees on the floor, they turned a Fast-SSC test into a Slow-SSC CMJ—contact MUST stay under 200 ms! Also watch CMJ height: an acute >8% drop signals central nervous system fatigue.",
        @"• Reduce 10m split: Heavy Sleds & Block Starts. Reduce Fly 30m: Flying Sprints & Wickets.\n• Boost EUR (<1.05): Rebound Hurdle Hops & Depth Drops.\n• Boost RSI (<2.2 m/s): Pogo Jumps, Low-Box Drop Jumps (<180 ms) & Heavy Soleus Raises.",
        @"• If EUR > 1.22 with a low Squat Jump, the athlete relies excessively on elastic bounce and lacks raw concentric push—prescribe 3s Paused Squat Jumps & Pin Deadlifts.\n• During acute Achilles pain, dial back Drop Jumps to Isometric Calf Holds.",
        th.primary);
}

void buildPage20(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(6);
    drawConceptSpreadPage(pdfCtx, 20, th,
        @"Maximal Force & Eccentric Brakes: IMTP, Nordics & Hips",
        @"Standing Broad Jump, IMTP, Squat 1RM, Nordic Force & Hip Ext/Flex Balance",
        @"IMTP >40 N/kg | Nordic >430 N",
        @"DIAGRAMMATIC PLATE 6.2  ·  LIMB ASYMMETRY TRAFFIC LIGHTS & 1.75:1 HIP TORQUE BALANCE",
        @"anim-11", @"Force & Brakes 11",
        ^(CGRect cr) {
            CGFloat hw = (cr.size.width - 10) / 2.0;
            // Left: Asymmetry Traffic Light
            CGRect lr = NSMakeRect(cr.origin.x, cr.origin.y, hw, cr.size.height);
            fillRoundRect(lr, 8, rgb(248, 250, 252), rgb(203, 213, 225), 0.9);
            drawTextTop(@"1. BILATERAL ASYMMETRY TRAFFIC LIGHTS", lr.origin.x + 10, lr.origin.y + lr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.0, rgb(15, 23, 42), NSTextAlignmentLeft, 1.0);
            NSArray *tl = @[
                @[rgb(236,253,245), rgb(5,150,105),  rgb(4,120,87),  @"● GREEN (< 8% Difference)", @"Balanced Twin Cylinders"],
                @[rgb(255,251,235), rgb(217,119,6),  rgb(180,83,9),  @"▲ AMBER (8% – 12% Diff)", @"Monitor + Add 1 Unilateral Set"],
                @[rgb(255,241,242), rgb(225,29,72),  rgb(190,18,60), @"■ RED (>= 12%–15% Deficit)", @"2.4x–4.1x Soft-Tissue Tear Risk!"]
            ];
            for (int i = 0; i < 3; i++) {
                CGFloat ty = lr.origin.y + lr.size.height - 58 - i * 40;
                fillRoundRect(NSMakeRect(lr.origin.x + 10, ty, hw - 20, 33), 6, tl[i][0], tl[i][1], 0.9);
                drawTextTop(tl[i][3], lr.origin.x + 16, ty + 29, hw - 32, @"AvenirNext-Bold", 6.8, tl[i][2], NSTextAlignmentLeft, 1.0);
                drawTextTop(tl[i][4], lr.origin.x + 16, ty + 16, hw - 32, @"AvenirNext-Regular", 6.4, rgb(30, 41, 59), NSTextAlignmentLeft, 1.0);
            }

            // Right: Hip Extension vs Flexion & IMTP Gauge
            CGRect rr = NSMakeRect(cr.origin.x + hw + 10, cr.origin.y, hw, cr.size.height);
            fillRoundRect(rr, 8, rgb(240, 249, 255), rgb(125, 211, 252), 0.9);
            drawTextTop(@"2. PROXIMAL FORCE BENCHMARKS", rr.origin.x + 10, rr.origin.y + rr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.0, rgb(2, 132, 199), NSTextAlignmentLeft, 1.0);
            drawTextTop(@"• IMTP Ceiling: >= 38–50 N/kg (Squat 1.8–2.2x BW).\n• Broad Jump: >= 1.60x Height (Horizontal launch power).\n• Nordic Eccentric: >= 5.5 N/kg (>430 N) & Asym <10%.\n• Hip Ext : Hip Flex Ratio ≈ 1.75 : 1\n  (Ext >= 6.5 N/kg | Flex >= 3.8 N/kg).",
                        rr.origin.x + 10, rr.origin.y + rr.size.height - 26, hw - 20, @"AvenirNext-Regular", 6.8, rgb(30, 41, 59), NSTextAlignmentLeft, 1.28);
        },
        @"Isometric Mid-Thigh Pull (IMTP), Back Squat 1RM, and Standing Broad Jump quantify global maximal and horizontal force ceilings across Gluteus Maximus, Quadriceps, and Adductor Magnus. For hamstring protection, NordBord Eccentric Force measures peak braking strength across Semitendinosus/BFsh (and BFlh when hip-hinged): absolute force <337 N or >=15% asymmetry increases in-season hamstring strain risk 2.4 to 4.1 times.\n\nIsometric Hip Extension (0° & 30°) versus Hip Flexion (90°) dynamometry evaluates agonist-antagonist balance around a target 1.75:1 ratio.",
        @"Broad Jump measures your 'Forward Catapult,' IMTP measures the 'Max Load Rating' of your chassis, and the Nordic test measures your hamstring 'Emergency Brake Strength.' If one brake is 15% weaker than the other, it risks snapping at 36 km/h.",
        @"Once an athlete achieves IMTP >42 N/kg and Squat >2.0x bodyweight, chasing heavier 1RM numbers delivers diminishing returns—shift focus to high-velocity RFD! Also watch Synergistic Dominance: weak Glute Max (<6 N/kg hip extension) forces the Hamstrings to overwork!",
        @"• Enhance IMTP/Broad Jump: Trap-Bar Deadlifts, Broad Jumps & Med-Ball Scoop Throws.\n• Enhance Nordics: 3x4–6 (4s descent) in prep; 2x3 micro-dose 48h pre-match + SL-RDL.\n• Enhance Hip Balance: Hip Thrusts & Kettlebell Psoas Marches (3s hold).",
        @"• Reduce bilateral asymmetry (<8%) by adding +2 extra unilateral sets (SL Slider Curls, SL Glute Bridges, Cable Psoas Holds) on the deficit limb.\n• Dial back axial squats >85% 1RM during the final 7–10 day race taper.",
        th.primary);
}

void buildPage21(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(6);
    drawConceptSpreadPage(pdfCtx, 21, th,
        @"Distal Stamina & Joint Clearance: Calves, Hop & Mobility",
        @"Single-Leg Calf Raise (reps), Single-Leg Hop (cm), Ankle DF & Modified Thomas Test",
        @"Calf >= 32 | Ankle 10–14 cm",
        @"DIAGRAMMATIC PLATE 6.3  ·  MODIFIED THOMAS DIFFERENTIAL & KNEE-TO-WALL DORSIFLEXION",
        @"anim-11", @"Mobility & Calves 11",
        ^(CGRect cr) {
            CGFloat hw = (cr.size.width - 10) / 2.0;
            // Left: Modified Thomas Test
            CGRect lr = NSMakeRect(cr.origin.x, cr.origin.y, hw, cr.size.height);
            fillRoundRect(lr, 8, rgb(248, 250, 252), rgb(203, 213, 225), 0.9);
            drawTextTop(@"1. MODIFIED THOMAS 3-WAY TEST", lr.origin.x + 10, lr.origin.y + lr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.0, rgb(2, 132, 199), NSTextAlignmentLeft, 1.0);
            CGFloat tx = lr.origin.x + 18, ty = lr.origin.y + 92;
            drawLine(tx, ty - 4, tx + 78, ty - 4, rgb(71, 85, 105), 2.5, NO);
            drawLine(tx + 24, ty + 1, tx + 74, ty + 1, rgb(37, 99, 235), 4.0, NO);
            drawLine(tx + 74, ty + 1, tx + 114, ty + 12, rgb(225, 29, 72), 3.6, NO); // Iliopsoas high thigh
            drawLine(tx + 114, ty + 12, tx + 144, ty - 14, rgb(217, 119, 6), 3.2, NO); // RF extended knee
            drawLine(tx + 74, ty + 1, tx + 110, ty - 8, rgb(5, 150, 105), 2.2, YES);
            drawLine(tx + 110, ty - 8, tx + 110, ty - 32, rgb(5, 150, 105), 2.2, YES);
            drawTextTop(@"• Thigh above table = Tight ILIOPSOAS (Blocks thTO)\n• Knee <80° bend = Tight RECTUS FEMORIS (Blocks swingKn)\n• Thigh abducts >15° = Tight TFL / IT Band",
                        lr.origin.x + 10, lr.origin.y + 48, hw - 20, @"AvenirNext-Regular", 6.5, rgb(30, 41, 59), NSTextAlignmentLeft, 1.2);

            // Right: Knee-to-Wall Ankle DF & Calf Test
            CGRect rr = NSMakeRect(cr.origin.x + hw + 10, cr.origin.y, hw, cr.size.height);
            fillRoundRect(rr, 8, rgb(240, 249, 255), rgb(125, 211, 252), 0.9);
            drawTextTop(@"2. KNEE-TO-WALL & CALF CAPACITY", rr.origin.x + 10, rr.origin.y + rr.size.height - 6, hw - 20, @"AvenirNext-Bold", 7.0, rgb(124, 58, 237), NSTextAlignmentLeft, 1.0);
            CGFloat wx = rr.origin.x + 24, wy = rr.origin.y + 72;
            drawLine(wx, wy, wx, wy + 44, rgb(71, 85, 105), 2.2, NO);
            drawLine(wx, wy, wx + 86, wy, rgb(71, 85, 105), 2.2, NO);
            drawLine(wx + 42, wy + 1, wx + 2, wy + 34, rgb(124, 58, 237), 4.0, NO);
            drawLine(wx + 42, wy + 1, wx + 20, wy + 1, rgb(124, 58, 237), 3.6, NO);
            drawTextTop(@"10–14 cm", wx + 4, wy - 3, 56, @"AvenirNext-Bold", 6.6, rgb(124, 58, 237), NSTextAlignmentLeft, 1.0);
            drawTextTop(@"• <9 cm: Blocks Zone A shin.\n• Front pinch = Talar glide block.\n• Calf <25 reps = Achilles Shield flag!",
                        rr.origin.x + 88, rr.origin.y + 114, hw - 96, @"AvenirNext-Regular", 6.5, rgb(30, 41, 59), NSTextAlignmentLeft, 1.2);
        },
        @"Single-Leg Calf Raise capacity (performed at a 60 bpm metronome to failure) tests Gastrocnemius and Soleus stamina against the 45+ explosive impacts of a 100m race; <25 reps or >=10% asymmetry triggers the Calf/Achilles Overload Shield. Single-Leg Hop distance confirms unilateral reactive symmetry (Limb Symmetry Index >=92% for return to full sprint).\n\nKnee-to-Wall Dorsiflexion (target 10.0–14.0 cm) checks Soleus flexibility and posterior talar glide for Zone A shin angles, while the Modified Thomas Test differentiates Iliopsoas, Rectus Femoris, and TFL restrictions.",
        @"32+ single-leg calf raises prove your lower legs won't go flat at 70 meters. Think of Ankle and Hip Mobility as 'Brake-Pad Clearance'—if your hip flexors or ankles are jammed tight, your glutes waste power fighting your own stiff joints!",
        @"Always test BOTH straight-knee Calf Raises (Gastrocnemius) and 20° bent-knee Calf Raises (Soleus)! And on Knee-to-Wall, a pinching sensation in the FRONT of the ankle is a joint talar-glide block requiring Mulligan Posterior MWM—stretching the calf won't fix it!",
        @"• Build Calf Endurance: Single-Leg Standing + Bent-Knee Soleus Raises (3x12, 3s lower, adding +10–25 kg) & Single-Leg Triple Hops.\n• Enhance DF (<9 cm): Talocrural Posterior MWM + Eccentric Soleus lowers.\n• Clear Thomas: Half-kneeling Psoas & Couch stretches.",
        @"• Reduce bilateral calf asymmetry (<8%) with an extra failure set on the deficit leg.\n• Do NOT passively stretch an ankle already exceeding 15 cm on Knee-to-Wall—excessive compliance turns the Achilles spring mushy!",
        th.primary);
}

void buildPage22(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(7);
    drawConceptSpreadPage(pdfCtx, 22, th,
        @"Tissue Remodeling & Load: 7-Day Volume & The 4 Shields",
        @"7-Day Sprint Volume (m), Session-RPE Load (AU), Workload Spike (%) & Shields",
        @"Safe Ramp: <= +10%/wk",
        @"DIAGRAMMATIC PLATE 7.1  ·  48-HOUR COLLAGEN WINDOW & THE 4 CLINICAL OVERLOAD SHIELDS",
        @"anim-12", @"Load & Shields 12",
        ^(CGRect cr) {
            // 4 Tissue Overload Shield Checklist Cards inside Hero Plate
            CGFloat sw = (cr.size.width - 18) / 4.0;
            NSArray *sh = @[
                @[rgb(225,29,72),  @"1. HAMSTRING SHIELD", @"[ ] Overstride >0.35m\n[ ] Nordic Asym >=15%\n[ ] Sprint Spike >+30%\n[ ] Prior Tear History"],
                @[rgb(124,58,237), @"2. ACHILLES SHIELD",  @"[ ] Calf Asym >=10%\n[ ] Calf <25 reps\n[ ] Time Spike >+30%\n[ ] New Spikes Shift"],
                @[rgb(217,119,6),  @"3. BONE STRESS",      @"[ ] Load Spike >+30%\n[ ] Mean Sleep <7.0h\n[ ] Prior Stress Hx\n[ ] Low Energy State"],
                @[rgb(37,99,235),  @"4. PELVIC SHIELD",    @"[ ] Pelvic Drop >10°\n[ ] Trunk Wobble >8°\n[ ] + Thomas Psoas\n[ ] Arm Cross >15%"]
            ];
            for (int i = 0; i < 4; i++) {
                CGFloat sx = cr.origin.x + i * (sw + 6);
                CGRect sr = NSMakeRect(sx, cr.origin.y + 38, sw, cr.size.height - 38);
                fillRoundRect(sr, 7, rgb(248, 250, 252), sh[i][0], 1.1);
                fillRoundRect(NSMakeRect(sx, cr.origin.y + cr.size.height - 19, sw, 19), 5, sh[i][0], nil, 0);
                drawTextCenteredY(sh[i][1], NSMakeRect(sx, cr.origin.y + cr.size.height - 19, sw, 19), @"AvenirNext-Bold", 6.2, rgb(255,255,255), NSTextAlignmentCenter);
                drawTextTop(sh[i][2], sx + 6, cr.origin.y + cr.size.height - 24, sw - 12, @"AvenirNext-Medium", 6.4, rgb(30, 41, 59), NSTextAlignmentLeft, 1.3);
            }
            fillRoundRect(NSMakeRect(cr.origin.x, cr.origin.y, cr.size.width, 30), 6, rgb(15, 23, 42), rgb(13, 148, 136), 0.9);
            drawTextCenteredY(@"48-HOUR COLLAGEN LAW: Net Type I/III tendon & BFlh repair takes 48–72h after >8.5 m/s sprints!",
                              NSMakeRect(cr.origin.x + 8, cr.origin.y, cr.size.width - 16, 30), @"AvenirNext-Bold", 7.0, rgb(94, 234, 212), NSTextAlignmentCenter);
        },
        @"High-speed sprinting (>6.0 m/s efforts) and global Session-RPE load (RPE × Minutes) stimulate positive tendon and myofibrillar remodeling ONLY when progressive overload stays balanced. When 7-day Sprint Volume or Training Duration spikes more than +30% above the prior 3-week baseline, collagen degradation outpaces fibroblast synthesis.\n\nThis acute overload activates the Hamstring, Calf/Achilles, and Bone Stress Shields simultaneously—calling for an automatic 25% next-week volume reduction (0.75x factor) and >=2 full recovery days.",
        @"Your muscles and tendons love steady +10% weekly upgrades—that is how they thicken their armor. What breaks them is a sudden +30% surprise jump in sprint meters, which cracks the armor before it finishes rebuilding.",
        @"Follow the 48-Hour Speed Rule: never schedule two 95–100% max-velocity sessions within 48 hours of each other, and remember that consistent 350–550 m/week high-speed exposure acts like a soft-tissue vaccine against match-day pulls!",
        @"• Build chronic sprint tolerance gradually (+5% to +10% meters per week, keeping load change inside +/-10%).\n• Maintain >=48h spacing between maximal sprint/plyometric days to respect tendon synthesis cycles.",
        @"• Whenever weekly sprint volume or duration spikes >+30%, automatically dial back the next week's set volume by 25% (0.75x).\n• During race week, taper sprint volume 40–50% while keeping 2–3 short 25 m neural primers at 95% speed.",
        th.primary);
}

void buildPage23(CGContextRef pdfCtx) {
    PartTheme th = makeTheme(7);
    drawConceptSpreadPage(pdfCtx, 23, th,
        @"The Nervous System Battery: Vagus Nerve, Sleep & HRV",
        @"Autonomic Triad: Sleep (h), HRV (RMSSD/SDNN), Resting HR (bpm) & 60s HRR",
        @"Sleep >= 8h | HRR >= 35 bpm",
        @"3D ANATOMICAL PLATE 7.2  ·  VAGUS NERVE (CN X), LUMBOSACRAL PLEXUS & HRV WAVE",
        @"anim-12", @"Vagus & HRV 12",
        ^(CGRect cr) {
            CGRect imgR = NSMakeRect(cr.origin.x, cr.origin.y, cr.size.height, cr.size.height);
            drawImageCard(pdfCtx, assetPath(@"anat_neuro_3d.png"), imgR, 10, YES);
            drawPin(imgR, 0.54, 0.72, @"1", rgb(6, 182, 212));
            drawPin(imgR, 0.50, 0.48, @"2", rgb(245, 158, 11));

            CGFloat wx = imgR.origin.x + imgR.size.width + 12, ww = cr.size.width - imgR.size.width - 12;
            fillRoundRect(NSMakeRect(wx, cr.origin.y, ww, cr.size.height), 8, rgb(248, 250, 252), rgb(203, 213, 225), 0.8);
            drawTextTop(@"1. Vagus Nerve (CN X): Slows RHR, boosts HRV & speeds 60s HRR.\n2. Lumbosacral Plexus (L1–S2): Femoral & Sciatic sprint drive.",
                        wx + 10, cr.origin.y + cr.size.height - 6, ww - 20, @"AvenirNext-DemiBold", 6.7, rgb(15, 23, 42), NSTextAlignmentLeft, 1.2);

            // Clean Dual Wave Chart inside bottom region
            CGFloat cx0 = wx + 14, cy0 = cr.origin.y + 22, cw = ww - 28, ch = 72;
            drawLine(cx0, cy0, cx0 + cw, cy0, rgb(71, 85, 105), 1.2, NO);
            float loads[7] = {0.35, 0.42, 0.30, 0.45, 0.78, 0.92, 0.85};
            float hrvs[7]  = {0.84, 0.86, 0.84, 0.80, 0.62, 0.48, 0.44};
            CGFloat bw = cw / 7.0;
            NSBezierPath *hp = [NSBezierPath bezierPath];
            for (int d = 0; d < 7; d++) {
                CGFloat bx = cx0 + d * bw + 4;
                fillRoundRect(NSMakeRect(bx, cy0, bw - 8, ch * loads[d]), 3, (d >= 4) ? rgb(225,29,72,0.5) : rgb(37,99,235,0.45), nil, 0);
                CGFloat hx = bx + (bw - 8)/2.0, hy = cy0 + ch * hrvs[d];
                if (d == 0) [hp moveToPoint:NSMakePoint(hx, hy)]; else [hp lineToPoint:NSMakePoint(hx, hy)];
            }
            [hp setLineWidth:2.4]; [rgb(5, 150, 105) setStroke]; [hp stroke];
            drawTextTop(@"Load Spike (>+30% Bars) vs. HRV Drop (>-10% Line)", cx0, cy0 - 3, cw, @"AvenirNext-Bold", 6.2, rgb(71, 85, 105), NSTextAlignmentCenter, 1.0);
        },
        @"Central readiness governs peripheral muscle performance via Cranial Nerve X (the Vagus Nerve) and the lumbar-sacral motor plexus (L1–S2). High vagal tone yields elevated Heart Rate Variability (HRV), low Resting Heart Rate (RHR), and brisk 60-second Heart Rate Recovery (HRR >= 35 bpm). Meanwhile, deep Slow-Wave Sleep releases Growth Hormone for collagen repair while REM sleep restores motor cortex firing rates.\n\nWhen sleep averages <7.0 hours, 3-day HRV drops >10%, or 3-day RHR rises >+4 bpm, sympathetic overdrive elevates resting gamma-loop muscle spindle tone—making muscles feel stiff and delaying alpha-motor neuron recruitment.",
        @"Sleep, HRV, and Resting Heart Rate are your 'Nervous System Battery Gauge.' When HRV drops and Resting HR climbs, your wiring is running hot—trying to sprint at 100% speed on an overheated battery risks blowing a hamstring fuse.",
        @"Bilateral hamstring tightness paired with a normal Thomas Test, normal Straight Leg Raise, a 15% HRV drop, and +5 bpm RHR is NOT a muscle length problem—it is Sympathetic Neural Guarding! Prescribe sleep and grass tempo, NOT aggressive stretching.",
        @"• Restore Vagal Tone & Readiness: Prioritize 8.5+ hours of sleep, Grass Tempo Runs (6–10x100 m at 65% effort, walk-back recovery) & 5 minutes of post-track nasal down-regulation breathing (4s inhale / 6s exhale).",
        @"• Whenever 3-day HRV drops >10% or RHR climbs >+4 bpm pre-match, swap 100% flying sprints for 85% technical wicket runs and insert an extra rest day.",
        th.primary);
}

void buildPage24_Cases(CGContextRef pdfCtx) {
    CGContextBeginPage(pdfCtx, NULL);
    NSGraphicsContext *gc = [NSGraphicsContext graphicsContextWithCGContext:pdfCtx flipped:NO];
    [NSGraphicsContext setCurrentContext:gc];
    registerPageDest(pdfCtx, 24);
    PartTheme th = makeTheme(7);
    drawBookHeaderFooter(pdfCtx, 24, th, @"Clinical Case Mystery Workbook: Solve Three Sprinters");

    CGFloat topY = PH - 90;
    drawTextTop(@"Put the entire book into practice! Review each athlete's real-world findings, test your clinical reasoning against the prompts, then verify with Dr. Syson Jose's Answer Key below.",
                MARGIN, topY, CW, @"AvenirNext-Medium", 8.6, rgb(71, 85, 105), NSTextAlignmentLeft, 1.3);
    topY -= 32.0;

    NSArray *cases = @[
        @[rgb(225,29,72), @"CASE STUDY 1  ·  THE OVERSTRIDING 10.6-SECOND SPRINTER",
          @"FINDINGS: Zone B Speed = 10.20 m/s  |  Foot Ahead of Hip (tdDist) = 0.38 m (Flag >0.35m)  |  Zone B->C Cadence Drop = -4.9%  |  Nordic Force: Left 435 N vs. Right 365 N (16.1% Deficit)  |  History: Prior Right BFlh Grade-1 Strain.",
          @"[ ] 1. Which exact muscle-tendon unit is absorbing dangerous late-swing tensile overload?\n[ ] 2. Why did Right-vs-Left contact asymmetry widen to 7.8% specifically in Zone C (fatigue zone)?\n[ ] 3. Prescribe TWO track warm-up drills and ONE gym micro-dose 48h prior to race day."],
        @[rgb(37,99,235), @"CASE STUDY 2  ·  THE EXPLOSIVE STARTER WHO FADES AT 40 METERS",
          @"FINDINGS: 10m Split = 1.66 s (Elite)  |  F0 = 9.55 N/kg  |  V0 = 9.05 m/s (Low)  |  Sfv Imbalance = 128%  |  Drop Jump RSI = 1.82 m/s (Ground Contact 245 ms)  |  Zone B Contact Time = 114 ms.",
          @"[ ] 1. Classify this F–V–P profile and explain why a 245 ms Drop Jump invalidates Fast-SSC testing.\n[ ] 2. Which anatomical spring unit is failing to store and return elastic energy in Zone B?\n[ ] 3. What gym modality must be dialed back immediately, and what replaces it?"],
        @[rgb(13,148,136), @"CASE STUDY 3  ·  THE PRE-MATCH 'TIGHT HAMSTRINGS' MYSTERY",
          @"FINDINGS: Athlete reports 'tight hamstrings on both legs' 36h before race  |  Thomas Test = Negative  |  SLR = 85° symmetrical  |  HRV = -18% vs. 7d mean  |  RHR = +6 bpm  |  Sleep = 5.8 h  |  Sprint Volume Spike = +38%.",
          @"[ ] 1. Why is aggressive static hamstring stretching the wrong treatment for this athlete today?\n[ ] 2. Name the autonomic mechanism elevating resting gamma-loop muscle tone.\n[ ] 3. Assign the proper pre-match clearance tier ('Cleared', 'Modified', or 'Rehab') and daily plan."]
    ];

    for (int i = 0; i < cases.count; i++) {
        NSColor *ac = cases[i][0];
        NSString *tel = cases[i][2];
        NSString *qs  = cases[i][3];
        CGFloat telH = measureText(tel, CW - 30, @"AvenirNext-DemiBold", 7.8, 1.3) + 12.0;
        CGFloat qsH  = measureText(qs, CW - 30, @"AvenirNext-Regular", 8.0, 1.35) + 8.0;
        CGFloat cH   = 28.0 + telH + 6.0 + qsH + 10.0;

        CGRect cr = NSMakeRect(MARGIN, topY - cH, CW, cH);
        fillRoundRect(cr, 11, rgb(255, 255, 255), rgb(203, 213, 225), 1.0);
        fillRoundRect(NSMakeRect(MARGIN + 3, cr.origin.y + 8, 4.5, cH - 16), 2.2, ac, nil, 0);

        drawTextTop(cases[i][1], MARGIN + 15, topY - 9, CW - 30, @"AvenirNext-Bold", 9.6, ac, NSTextAlignmentLeft, 1.0);
        CGRect tr = NSMakeRect(MARGIN + 15, topY - 26 - telH, CW - 30, telH);
        fillRoundRect(tr, 6, rgb(241, 245, 249), rgb(203, 213, 225), 0.7);
        drawTextTop(tel, MARGIN + 23, tr.origin.y + telH - 5, CW - 46, @"AvenirNext-DemiBold", 7.7, rgb(15, 23, 42), NSTextAlignmentLeft, 1.3);
        drawTextTop(qs, MARGIN + 15, tr.origin.y - 6, CW - 30, @"AvenirNext-Regular", 8.0, rgb(30, 41, 59), NSTextAlignmentLeft, 1.35);
        topY -= (cH + 10.0);
    }

    NSString *ans =
    @"• CASE 1 KEY: (1) Right Biceps Femoris Long Head (BFlh) during late-swing deceleration ahead of COM. (2) Residual eccentric/neural fatigue on the previously injured side lengthens right stance time as PCr drops in Zone C. (3) Track: Wicket Runs (1.95 m spacing) + Ankle-to-Knee Dribbles; Gym: 2x3 Nordic + SL-RDL micro-dose 48h pre-match.\n"
    @"• CASE 2 KEY: (1) Velocity-Deficit Profile (imb 128%); 245 ms Drop Jump bends too deeply, testing Slow SSC instead of Fast SSC (<200 ms). (2) Soleus, Gastrocnemius & Achilles tendon stiffness. (3) Dial back heavy slow squats/sleds by 35%; replace with Flying 30m, Pogo Jumps & <180 ms Low-Box Drop Jumps.\n"
    @"• CASE 3 KEY: (1) Full SLR (85°) and negative Thomas prove structural length is normal—stretching blunts spindle reflex power. (2) Sympathetic Neural Guarding driven by +38% load spike & 5.8h sleep. (3) MODIFIED LOAD: Withhold 100% max sprints; prescribe 8.5h sleep, Grass Tempo (6x100 m @ 65%) & slow vagal breathing.";

    CGFloat ansH = measureText(ans, CW - 30, @"AvenirNext-Regular", 7.5, 1.32) + 32.0;
    CGRect ar = NSMakeRect(MARGIN, topY - ansH, CW, ansH);
    fillRoundRect(ar, 12, rgb(15, 23, 42), rgb(6, 182, 212), 1.2);
    drawTextTop(@"DR. SYSON JOSE'S CLINICAL ANSWER KEY  ·  VERIFY YOUR REASONING",
                MARGIN + 15, topY - 9, CW - 30, @"AvenirNext-Bold", 8.2, rgb(34, 211, 238), NSTextAlignmentLeft, 1.0);
    drawTextTop(ans, MARGIN + 15, topY - 25, CW - 30, @"AvenirNext-Regular", 7.5, rgb(226, 232, 240), NSTextAlignmentLeft, 1.32);

    checkSafeY(24, topY - ansH);
    CGContextEndPage(pdfCtx);
}

void drawMasterMatrixPage(CGContextRef pdfCtx, int pageNum, NSString *title, NSArray *rows, BOOL includeSignOff) {
    CGContextBeginPage(pdfCtx, NULL);
    NSGraphicsContext *gc = [NSGraphicsContext graphicsContextWithCGContext:pdfCtx flipped:NO];
    [NSGraphicsContext setCurrentContext:gc];
    registerPageDest(pdfCtx, pageNum);
    PartTheme th = makeTheme(7);
    drawBookHeaderFooter(pdfCtx, pageNum, th, title);

    CGFloat topY = PH - 90;
    CGFloat rowH = includeSignOff ? 48.0 : 66.0;
    CGFloat hdrH = 26.0;
    CGFloat tblH = hdrH + (rows.count - 1) * rowH + 30.0;

    CGRect tblR = NSMakeRect(MARGIN, topY - tblH, CW, tblH);
    fillRoundRect(tblR, 12, rgb(255, 255, 255), rgb(203, 213, 225), 1.0);
    drawTextTop(pageNum == 25 ? @"QUICK-REFERENCE CLINICAL DECISION MATRIX  ·  PART 1: ACCELERATION, MAX SPEED & TOUCHDOWN"
                              : @"QUICK-REFERENCE CLINICAL DECISION MATRIX  ·  PART 2: FRONTAL CONTROL, TESTING & RECOVERY",
                MARGIN + 14, topY - 9, CW - 28, @"AvenirNext-Bold", 8.2, rgb(15, 23, 42), NSTextAlignmentLeft, 1.0);

    CGFloat curY = topY - 26.0;
    for (int i = 0; i < rows.count; i++) {
        CGFloat h = (i == 0) ? hdrH : rowH;
        CGFloat ry = curY - h;
        BOOL isHdr = (i == 0);
        if (isHdr) {
            fillRoundRect(NSMakeRect(MARGIN + 10, ry + 2, CW - 20, h - 3), 5, rgb(15, 23, 42), nil, 0);
        } else if (i % 2 == 0) {
            fillRoundRect(NSMakeRect(MARGIN + 10, ry + 2, CW - 20, h - 3), 5, rgb(241, 245, 249), nil, 0);
        } else {
            fillRoundRect(NSMakeRect(MARGIN + 10, ry + 2, CW - 20, h - 3), 5, rgb(255, 255, 255), rgb(226, 232, 240), 0.6);
        }

        NSColor *c1 = isHdr ? rgb(34, 211, 238) : rgb(15, 23, 42);
        NSColor *c2 = isHdr ? rgb(34, 211, 238) : rgb(190, 18, 60);
        NSColor *c4 = isHdr ? rgb(34, 211, 238) : rgb(51, 65, 85);

        drawTextCenteredY(rows[i][0], NSMakeRect(MARGIN + 14, ry + 2, 134, h - 3), @"AvenirNext-Bold", isHdr ? 7.2 : 7.8, c1, NSTextAlignmentLeft);
        drawTextCenteredY(rows[i][1], NSMakeRect(MARGIN + 150, ry + 2, 128, h - 3), isHdr ? @"AvenirNext-Bold" : @"AvenirNext-DemiBold", isHdr ? 7.2 : 7.5, c2, NSTextAlignmentLeft);

        if (isHdr) {
            drawTextCenteredY(rows[i][2], NSMakeRect(MARGIN + 280, ry + 2, 70, h - 3), @"AvenirNext-Bold", 7.2, c1, NSTextAlignmentCenter);
        } else {
            BOOL isUp = [rows[i][2] hasPrefix:@"▲"];
            CGRect pR = NSMakeRect(MARGIN + 282, ry + (h - 22)/2.0, 66, 22);
            fillRoundRect(pR, 6, isUp ? rgb(236, 253, 245) : rgb(255, 241, 242), isUp ? rgb(5, 150, 105) : rgb(225, 29, 72), 0.9);
            drawTextCenteredY(rows[i][2], pR, @"AvenirNext-Bold", 6.8, isUp ? rgb(4, 120, 87) : rgb(190, 18, 60), NSTextAlignmentCenter);
        }
        drawTextCenteredY(rows[i][3], NSMakeRect(MARGIN + 354, ry + 2, 158, h - 3), isHdr ? @"AvenirNext-Bold" : @"AvenirNext-Regular", isHdr ? 7.2 : 7.5, c4, NSTextAlignmentLeft);
        curY = ry;
    }

    topY -= (tblH + 14.0);

    if (!includeSignOff) {
        NSString *tip = @"HOW TO USE THIS REFERENCE ATLAS: Start on the left with what you observe on video, timing gates, or dynamometry. Follow across to the primary anatomical structure responsible, verify whether to enhance or reduce that quality, and apply the first-line track and clinic prescription immediately.";
        CGFloat th2 = measureText(tip, CW - 30, @"AvenirNext-Medium", 8.4, 1.45) + 28.0;
        CGRect tipR = NSMakeRect(MARGIN, topY - th2, CW, th2);
        fillRoundRect(tipR, 12, rgb(239, 246, 255), rgb(147, 197, 253), 1.0);
        drawTextTop(@"TRACKSIDE WORKFLOW NOTE", MARGIN + 15, topY - 9, CW - 30, @"AvenirNext-Bold", 8.0, rgb(29, 78, 216), NSTextAlignmentLeft, 1.0);
        drawTextTop(tip, MARGIN + 15, topY - 24, CW - 30, @"AvenirNext-Medium", 8.4, rgb(30, 41, 59), NSTextAlignmentLeft, 1.45);
        topY -= th2;
    } else {
        NSString *cmd =
        @"1. Never cue 'bigger steps'—true stride length comes from higher vertical force in <95 ms beneath the hips.\n"
        @"2. Respect the Figure-4 Plumbline: landing >0.35 m ahead of COM turns the Biceps Femoris into a failing brake.\n"
        @"3. Separate Slow SSC (CMJ) from Fast SSC (RSI <180 ms), and test both straight-knee Gastroc & bent-knee Soleus.\n"
        @"4. Never passively stretch an ankle >15 cm or a sympathetically guarded hamstring—treat the nervous system first.\n"
        @"5. Keep weekly sprint load ramps <= +10%, protect 48h collagen recovery windows, and micro-dose Nordics in-season.";
        CGFloat cmdH = measureText(cmd, CW - 140, @"AvenirNext-Regular", 7.8, 1.38) + 52.0;
        CGRect signR = NSMakeRect(MARGIN, topY - cmdH, CW, cmdH);
        fillRoundRect(signR, 12, rgb(15, 23, 42), rgb(6, 182, 212), 1.3);

        drawTextTop(@"DR. SYSON JOSE'S 5 GOLDEN PRINCIPLES OF SPRINT BIOMECHANICS",
                    MARGIN + 15, topY - 10, CW - 135, @"AvenirNext-Bold", 8.8, rgb(34, 211, 238), NSTextAlignmentLeft, 1.0);
        CGFloat ce = drawTextTop(cmd, MARGIN + 15, topY - 27, CW - 135, @"AvenirNext-Regular", 7.8, rgb(226, 232, 240), NSTextAlignmentLeft, 1.38);
        drawTextTop(@"Articulated & Curated by Dr. Syson Jose, PT  ·  Inclusive.Si by MotionPlus Physio",
                    MARGIN + 15, ce - 6, CW - 135, @"AvenirNext-Bold", 8.0, rgb(56, 189, 248), NSTextAlignmentLeft, 1.0);

        drawQRScanCard(pdfCtx, NSMakeRect(PW - MARGIN - 106, topY - cmdH + 10, 96, cmdH - 20), @"anim-01", @"Full Motion Lab", rgb(34, 211, 238));
        topY -= cmdH;
    }

    checkSafeY(pageNum, topY);
    CGContextEndPage(pdfCtx);
}

void buildPage25_Matrix1(CGContextRef pdfCtx) {
    NSArray *rows = @[
        @[@"BIOMECHANICAL FINDING", @"PRIMARY ANATOMICAL CULPRIT", @"DIRECTION", @"FIRST-LINE CLINICAL & TRACK PRESCRIPTION"],
        @[@"1. Low Horizontal Force\n(F0 < 7.6 N/kg)", @"Gluteus Maximus, Vastii &\nAdductor Magnus", @"▲ ENHANCE", @"Heavy Sled Push (30–50% V-loss), Barbell Hip Thrusts & Block Starts"],
        @[@"2. Low Force Angle\n(RFmax < 45% at 0.3s)", @"Bi-articular Hamstrings &\nSoleus Ankle Shin Rocker", @"▲ ENHANCE", @"Wall Drive Drills, Falling Starts & 43° Shin-Trunk Projection Cue"],
        @[@"3. Fast Force Decay\n(Drf < -8.8% per m/s)", @"High-Speed Hamstring\nConcentric Hip Extension", @"▲ IMPROVE", @"Medium Sleds (15% V-loss, 30m), Gradual 12-Step Trunk Rise"],
        @[@"4. Low Top Speed\n(V0 < 9.4 m/s)", @"Soleus / Achilles Stiffness\n& Iliopsoas Swing Whip", @"▲ ENHANCE", @"Flying 20–30 m Sprints (5m rest), Wicket Runs, Pogos & Drop Jumps"],
        @[@"5. Anterior Overstride\n(tdDist > 0.35 m)", @"Biceps Femoris Late-Swing\nBrake & Anterior Pelvic Tilt", @"▼ REDUCE", @"Wicket Runs, Ankle-to-Knee Dribbles, Nordic Curls & APT Correction"],
        @[@"6. Slow Ground Contact\n(ct > 105 ms Zone B)", @"Soleus, Gastrocnemius,\nAchilles Tendon & Vastii", @"▼ REDUCE", @"Pre-Impact Toe-Up Cue, Low-Box Drop Jumps (<180ms) & Pogos"],
        @[@"7. Touchdown Collapse\n(knTD > 35° Flexion)", @"Quadriceps Vastii &\nSoleus Isometric Yield", @"▼ REDUCE", @"Quarter-Squat Isometrics, IMTP Pulls & High-Hip Wicket Cues"]
    ];
    drawMasterMatrixPage(pdfCtx, 25, @"Master Quick-Reference Atlas (Part 1: Speed & Gait)", rows, NO);
}

void buildPage26_Matrix2(CGContextRef pdfCtx) {
    NSArray *rows = @[
        @[@"BIOMECHANICAL FINDING", @"PRIMARY ANATOMICAL CULPRIT", @"DIRECTION", @"FIRST-LINE CLINICAL & TRACK PRESCRIPTION"],
        @[@"8. Short Push-Off\n(thTO > -15° Zone A)", @"Weak Gluteus Maximus or\nTight Stance Iliopsoas", @"▲ EXTEND", @"Modified Thomas Hip-Flexor Stretch + Barbell Hip Thrusts"],
        @[@"9. Low Knee Drive\n(thFlex < 55° Zone B)", @"Iliopsoas (L1–L3) &\nContralateral Stance Glute", @"▲ ENHANCE", @"Banded/Cable Standing Psoas Marches (2s hold >=75°) & A-Skips"],
        @[@"10. Low Heel Fold\n(swingKn < 115°)", @"Tight Rectus Femoris or\nSlow BF Short Head", @"▲ ENHANCE", @"Couch Stretch Rectus Femoris Release + Fast-Leg Cycles"],
        @[@"11. Pelvic Drop (>10°)\n& Knee Valgus (>4%)", @"Gluteus Medius (L4–S1),\nObliques & Quadratus Lumb.", @"▼ REDUCE", @"Copenhagen Adductor Planks, Single-Leg RDLs & Monster Walks"],
        @[@"12. Zone C Cadence Drop\n(>4% B->C Fatigue)", @"Type IIa Hamstring & Calf\nAlactic PCr Depletion", @"▼ REDUCE", @"Speed Endurance (80–120m @ 92%), Ins-and-Outs & Relaxation"],
        @[@"13. Nordic / Calf / Hip\nAsymmetry (>= 10%)", @"Unilateral BFlh, Glute Max\nor Soleus Deficit", @"▼ REDUCE", @"+2 Unilateral Sets (SL-RDL, SL-Calf, SL-Pogo) on Deficit Side"],
        @[@"14. HRV Drop (>10%) or\nRHR Rise (>+4 bpm)", @"Vagal Suppression &\nSympathetic Guarding", @"▲ RESTORE", @"Deload Volume 25% (0.75x), 8.5h Sleep & Grass Tempo Runs"]
    ];
    drawMasterMatrixPage(pdfCtx, 26, @"Master Atlas (Part 2) & Dr. Syson Jose's 5 Commandments", rows, YES);
}
