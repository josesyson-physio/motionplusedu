# SPRINTIQ 2.1 — The Clinical Biomechanics & Sports Physiotherapy Textbook

**A Definitive Reference Manual for Sports Physiotherapists, Sprint Biomechanists, and Performance Clinicians**  
*Based on SPRINTIQ 2.1 Club Engine ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html)) · Inclusive.Si by MotionPlus Physio*

---

## Table of Contents

1. **Preface & How to Use This Manual in Clinical Practice**
2. **Chapter 1: Anthropometry & Physiological Baseline (Parameters 1–5)**
3. **Chapter 2: The Samozino–Morin Force–Velocity–Power (F–V–P) Profile (Parameters 6–11)**
4. **Chapter 3: 3-Zone Spatiotemporal Sprint Kinematics (Parameters 12–19)**
5. **Chapter 4: Sagittal & Frontal Joint Kinematics, Posture & Touchdown Geometry (Parameters 20–29)**
6. **Chapter 5: Clinical Dynamometry, Speed Splits & Reactive Strength Testing (Parameters 30–39)**
7. **Chapter 6: 7-Day Autonomic Recovery, Workload & Composite Readiness (Parameters 40–46)**
8. **Chapter 7: The 4 Biomechanical Scores, 5-Domain SPRINTIQ Index & 4 Clinical Tissue Shields**
9. **Chapter 8: Clinical Consultation Scripts — How to Explain SPRINTIQ to Fellow Therapists, Coaches & Athletes**

---

## Preface: The Sports Physiotherapist's Role in SPRINTIQ 2.1

In [SPRINTIQ 2.1](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html), every parameter is categorized under one of five strict evidentiary labels (`Direct measurement`, `Video-derived`, `Wearable-derived`, `Model-estimated`, `Manual assessment`). Unlike generic coaching apps that guess numbers, SPRINTIQ withholds unreliable angles and links every mechanical deficit directly to **anatomical muscle groups**, **tissue overload shields**, and **corrective exercise prescriptions**.

For every parameter in the SPRINTIQ engine, this textbook provides:
1. **Biomechanical & Clinical Definition** (how SPRINTIQ computes or measures it, plus elite/sub-elite reference norms).
2. **Functional Anatomy & Muscle Coupling** (primary agonists, eccentric decelerators, and isometric stabilizers).
3. **Pathomechanics** (what happens to tissue stress when the parameter is aberrant).
4. **How to ENHANCE (Increase) It** (clinical strength, plyometric, and technical drills when a higher number is desired).
5. **How to REDUCE (Decrease) It** (clinical interventions, motor reprogramming, and load management when a lower number is desired—such as contact time, overstride distance, or bilateral asymmetry).
6. **Therapist-to-Therapist & Therapist-to-Athlete Dialogue** (exact clinical phrasing for handovers and athlete education).

```mermaid
flowchart LR
    A["1. Anthropometry & Baseline\n(5 Parameters)"] --> B["2. Morin F-V-P Kinetics\n(6 Parameters)"]
    B --> C["3. 3-Zone Spatiotemporal\n(8 Parameters)"]
    C --> D["4. Sagittal & Frontal Angles\n(10 Parameters)"]
    D --> E["5. Clinical Dynamometry & SSC\n(10 Parameters)"]
    E --> F["6. Autonomic & Workload\n(7 Parameters)"]
    F --> G["SPRINTIQ Composite Index\n& Therapist Clearance"]
```

---

## Chapter 1: Anthropometry & Physiological Baseline
*Code Reference: [index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L891-L903) & [getAllParameters](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1623-L1629)*

### 1.1 Standing Height (`cm`) — *Direct Measurement*
* **How SPRINTIQ Uses It:** When ground calibration cones are not clicked in the video module, SPRINTIQ uses the athlete's standing height (`A.height`) to auto-calibrate pixel-to-meter scaling (`scale = (height_m * 0.87) / (relH * frameHeight)` in [index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1174-L1178)), because the vertical span from nose to ankle landmarks represents approximately 87% of standing stature.
* **Muscle & Lever Relationship:** Taller sprinters possess longer segmental lever arms (femur and tibia), creating higher moment of inertia during swing recovery and requiring greater absolute hip flexor torque (`iliopsoas`, `rectus femoris`) and hip extensor torque (`gluteus maximus`, `hamstrings`) to accelerate limbs out of the blocks.
* **Clinical Adjustment:** Fixed structural parameter. However, **functional running height** (center of mass height at mid-stance) is enhanced by strengthening the anti-gravity extensor chain (`soleus`, `gastrocnemius`, `quadriceps`, `gluteus maximus`, `erector spinae`) to prevent vertical collapse during ground contact.

### 1.2 Body Mass (`kg`) — *Direct Measurement*
* **How SPRINTIQ Uses It:** Essential input for normalizing macroscopic horizontal force ($F_0$ in $\text{N/kg}$) and peak horizontal power ($P_{\max}$ in $\text{W/kg}$) in the Samozino–Morin Force–Velocity–Power model ([computeFVP](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1413-L1472)), as well as relative strength ratios (e.g., IMTP or Back Squat 1RM per kg body mass).
* **Muscle & Force-to-Mass Ratio:** Sprint acceleration is governed by Newton's Second Law ($a = F/m$). Non-contractile mass (excess adipose tissue) acts as dead weight that increases ground contact time (`ct`) and Achilles/patellar tendon load without contributing to propulsive force.
* **How to Enhance Functional Mass (Hypertrophy of Type IIx/IIa Fibers):** When an athlete is under-muscled (low $F_0$, low IMTP), prescribe heavy compound mechanical tension (`Back Squat`, `Trap-Bar Deadlift`, `Hip Thrust` at 80–87% 1RM, 3–5 reps) combined with a slight hypercaloric high-protein intake ($1.8\text{–}2.2\text{ g/kg}$).
* **How to Reduce Non-Functional Mass:** When excessive body mass prolongs ground contact time (`ct > 105 ms` in Zone B) and overloads the plantar flexors, coordinate periodized nutrition during off-camp phases while maintaining high-load neural strength training to preserve Type II muscle cross-sectional area.

### 1.3 Leg Length: ASIS to Medial Malleolus (`cm`) — *Direct Measurement*
* **How SPRINTIQ Uses It:** Establishes the anatomical reference for **relative step length** (optimal maximum-velocity step length is typically $2.1\text{–}2.4\times$ anatomical leg length, or $1.15\text{–}1.25\times$ standing stature).
* **Muscle & Biomechanical Relationship:** If an athlete's measured step length in Zone B exceeds $2.35\times$ their ASIS–malleolus length, it is almost always achieved via **anterior overstriding** (reaching with the tibia ahead of the center of mass) rather than genuine posterior hip extension impulse, placing extreme eccentric tensile stress on the **biceps femoris long head**.
* **Clinical Application:** Use ASIS–malleolus symmetry to rule out true structural leg-length discrepancy (LLD $> 1.0\text{ cm}$) versus functional pelvic obliquity (`quadratus lumborum` hypertonicity, `gluteus medius` weakness, or sacroiliac rotation) when interpreting SPRINTIQ's Contact Time Asymmetry (`asymCt`).

### 1.4 Personal Best (`s`) — *Direct Measurement*
* **How SPRINTIQ Uses It:** Benchmark ceiling for event-specific velocity ($100\text{ m}$, $200\text{ m}$, $400\text{ m}$, $60\text{ m}$). Used by the therapist to contextualize whether current training split times (`t10`, `t30`, `tfly`) reflect competition readiness or neuromuscular fatigue.

### 1.5 Known Maximum Heart Rate (`HRmax`, `bpm`) — *Direct Measurement*
* **How SPRINTIQ Uses It:** Anchors the wearable intensity engine ([actFromRecords](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1285-L1291)) to calculate minutes spent in the high-intensity physiological zone ($\ge 85\% \text{ HR}_{\max}$, stored as `hiMin`).
* **Physiological Note:** `HRmax` is genetically and age-determined (myocardial $\beta_1$-adrenergic receptor density and sinoatrial node pacing). It is not trained up or down; instead, we train **Heart Rate Recovery (`HRR`)** and **stroke volume**.

---

## Chapter 2: The Samozino–Morin Force–Velocity–Power (F–V–P) Profile
*Code Reference: [computeFVP](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1413-L1472) & [fvpChartSvg](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1473-L1501)*

SPRINTIQ fits an exponential velocity-time model to the athlete's split times ($5\text{ m}, 10\text{ m}, 20\text{ m}, 30\text{ m}, 40\text{ m}$) or calibrated video velocity curve:

$$d(t) = v_{\max} \cdot \left( t - \tau \cdot \left(1 - e^{-t/\tau}\right) \right)$$

From $v_{\max}$ and the acceleration time constant $\tau$, SPRINTIQ derives the six macroscopic kinetic parameters below.

| Parameter | Code Key | Unit | Sub-Elite Norm | Elite Sprinter Norm | Primary Muscular Drivers |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **Theoretical Max Horizontal Force** | `F0` | $\text{N/kg}$ | $7.0\text{ – }8.2$ | $8.5\text{ – }11.0+$ | Gluteus maximus, quadriceps, hamstrings, gastrocnemius |
| **Theoretical Max Velocity** | `V0` | $\text{m/s}$ | $8.8\text{ – }9.8$ | $10.2\text{ – }12.2+$ | Iliopsoas, hamstrings (high-speed cycle), soleus/Achilles |
| **Max Horizontal Power** | `Pmax` | $\text{W/kg}$ | $16.0\text{ – }20.0$ | $22.0\text{ – }32.0+$ | Compound lower-limb triple-extensor & hip-flexor synergy |
| **Max Ratio of Forces** | `RFmax` | $\%$ | $42\%\text{ – }48\%$ | $50\%\text{ – }57\%+$ | Hamstrings (hip-knee coupling), gluteus maximus, core |
| **Rate of Decrease in RF** | `Drf` | $\%$ | $-9.5\%\text{ to }-8.0\%$ | $-7.5\%\text{ to }-6.0\%$ | Hamstrings (late-acceleration horizontal force retention) |
| **Force–Velocity Slope** | `Sfv` | $\text{N}\cdot\text{s/m/kg}$ | $-0.95\text{ to }-0.70$ | $\approx -0.82$ (optimal) | Balance between horizontal push and vertical stiffness |

---

### 2.1 Theoretical Maximum Horizontal Force ($F_0$, `N/kg`) — *Model-Estimated*
* **Biomechanical Meaning:** The y-intercept of the linear Force–Velocity curve ($F_0 = v_{\max}/\tau + F_{\text{aero}}$). It represents the maximal net horizontal ground reaction force per kilogram of body mass the athlete can apply to the ground at the instant of block clearance ($v = 0\text{ m/s}$).
* **Related Muscles:**
  * **Primary Concentric Agonists:** **Gluteus maximus** (powerful hip extension from deep flexion), **Vastus lateralis / medialis / intermedius** (knee extension torque out of the blocks), **Adductor magnus** (posterior fibers act as a massive hip extensor in deep hip flexion $> 60^\circ$), and **Gastrocnemius–Soleus complex** (ankle plantar-flexion rigidity to transmit hip/knee force without heel collapse).
* **How to ENHANCE ($F_0 < 7.6\text{ N/kg}$ — "Force-Deficit Profile"):**
  1. **Heavy Resisted Sled Sprints / Marches:** Load sled to induce a $30\%\text{–}50\%$ velocity decrement (or $\approx 50\%\text{–}75\%$ body mass) for $5 \times 15\text{–}20\text{ m}$ with $3\text{ min}$ rest.
  2. **High-Force Strength Training:** Barbell Hip Thrust ($80\%\text{–}85\%$ 1RM, $4 \times 5$), Trap-Bar Deadlift or Back Squat ($80\%\text{–}87\%$ 1RM, $4 \times 3\text{–}5$).
  3. **Horizontal Plyometrics:** Standing Broad Jumps, 3-Point Bounds, and Heavy Medicine Ball Scoop Throws.
* **When & How to REDUCE / Re-Balance Excessive $F_0$ Bias:**
  * An athlete rarely wants "less force," but if $F_0$ is disproportionately high relative to $V_0$ ($S_{fv}$ is overly steep, e.g., $<-0.95$, or `imb > 112%`), the athlete is **"Force-Dominant / Velocity-Deficit"** (typical of rugby players or powerlifters who push well for $10\text{ m}$ but hit a wall at $30\text{ m}$).
  * **Clinical Re-Balancing:** Reduce heavy slow resistance volume by $30\%\text{–}40\%$ and replace heavy sleds with **unresisted flying sprints ($20\text{ m}$ build $+ 20\text{ m}$ fly)**, **assisted/overspeed or slight-downhill sprints**, and **fast-SSC plyometrics (Pogo jumps, Drop jumps)** to shift the F–V curve toward $V_0$.

### 2.2 Theoretical Maximum Velocity ($V_0$, `m/s`) — *Model-Estimated*
* **Biomechanical Meaning:** The x-intercept of the Force–Velocity curve ($V_0 = v_{\max} \times 1.03$). It represents the theoretical top speed at which net horizontal force reaches zero because ground contact time becomes too short ($\le 90\text{ ms}$) to generate further net forward acceleration.
* **Related Muscles:**
  * **Elastic Vertical Stiffness Drivers:** **Soleus** and **Gastrocnemius** via the **Achilles tendon** (must generate $3.5\text{–}4.5\times$ body weight in vertical force within $85\text{–}100\text{ ms}$ via isometric/quasi-isometric contraction while the tendon stretches and recoils).
  * **High-Velocity Swing & Pawback Drivers:** **Iliopsoas** and **Rectus femoris** (rapid thigh reversal from $-25^\circ$ extension to $+75^\circ$ flexion) paired with the **Hamstrings (`biceps femoris`, `semitendinosus`, `semimembranosus`)**, which must switch from maximal eccentric deceleration in late swing to explosive concentric hip extension ("pawback") just prior to touchdown.
* **How to ENHANCE ($V_0 < 9.4\text{ m/s}$ — "Velocity-Deficit Profile"):**
  1. **Max-Velocity Exposure:** Flying $20\text{–}30\text{ m}$ sprints ($4\text{–}6\text{ min}$ full neural recovery between reps) at $98\%\text{–}100\%$ effort.
  2. **Wicket Drills (Mini-Hurdles):** $6\text{–}8$ wickets spaced at $1.80\text{–}2.15\text{ m}$ to enforce front-side mechanics, rapid ground contact, and high step frequency.
  3. **Fast-SSC Reactive Plyometrics:** Pogo jumps, Single-leg ankle hops, and Low-box Drop Jumps ($20\text{–}30\text{ cm}$ box, ground contact $< 180\text{ ms}$).
  4. **Rapid Hip Flexor Conditioning:** Banded high-velocity psoas marches and fast-leg cycling drills.
* **When & How to REDUCE / Cap $V_0$ Exposure in Rehab:**
  * During **Grade I–II Hamstring or Calf Return-to-Play (RTP)**, peak eccentric biceps femoris strain increases non-linearly above $85\%\text{–}90\%$ of $V_0$.
  * **Clinical Reduction Protocol:** Restrict running velocity to a ceiling (e.g., $75\% \rightarrow 85\% \rightarrow 92\%$ of $V_0$) by shortening run-up distances ($\le 20\text{ m}$) or adding moderate sled resistance (which allows maximal neural effort and high $F_0$ while mechanically capping top speed $V_0$ and protecting the distal musculotendinous junction of the biceps femoris).

### 2.3 Maximum Horizontal Power ($P_{\max}$, `W/kg`) — *Model-Estimated*
* **Biomechanical Meaning:** The apex of the parabolic power curve, occurring at exactly $50\%$ of $F_0$ and $50\%$ of $V_0$:
  $$P_{\max} = \frac{F_0 \cdot V_0}{4}$$
* **Related Muscles:** Represents the global neuromuscular integration of the entire lower extremity kinetic chain (**Gluteus maximus $\rightarrow$ Quadriceps/Hamstrings $\rightarrow$ Gastrocnemius/Soleus**) transferring rotational joint power from proximal to distal segments.
* **How to ENHANCE:** Address whichever component ($F_0$ or $V_0$) shows the larger deficit on SPRINTIQ's F–V slope (`Sfv`), supplemented by velocity-based training (VBT) at peak power loads ($0.75\text{–}1.0\text{ m/s}$ bar velocity in Jump Squats or Clean Pulls).
* **How to REDUCE Acute Power Fatigue:** When `Pmax` drops between testing weeks alongside a drop in Countermovement Jump (`CMJ`), it signals **Central Nervous System (CNS) or peripheral low-frequency fatigue**. Reduce plyometric contacts and high-intensity sprint volume by $25\%$ (`volumeFactor = 0.75` in [genProgram](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1584)) for $7\text{–}10$ days.

### 2.4 Maximum Ratio of Forces ($RF_{\max}$, `%`) — *Model-Estimated*
* **Biomechanical Meaning:** Calculated at $t = 0.3\text{ s}$ into the sprint:
  $$RF_{\max} = \frac{F_{\text{horizontal}}}{\sqrt{F_{\text{horizontal}}^2 + F_{\text{vertical}}^2}} \times 100$$
  It measures technical force orientation—not *how much* total force the athlete produces, but *what percentage* of that total force vector is directed horizontally forward rather than wasted vertically upward.
* **Related Muscles:**
  * **Bi-Articular Hamstrings (`Biceps femoris`, `Semitendinosus`) & Gluteus Maximus:** According to Lumbopelvic-Femoral motor control principles, orienting the ground reaction force vector horizontally requires simultaneous **hip extension torque** and **suppressed premature knee extension**, keeping the center of mass (COM) projected ahead of the support foot (`trunk lean 40°–45°`).
  * **Anterior Core (`Rectus abdominis`, `Internal/External obliques`) & Intrinsic Foot Flexors:** Maintain a rigid lever from the metatarsophalangeal (MTP) joints through the pelvis so horizontal shear force does not leak into lumbar hyperextension.
* **How to ENHANCE ($RF_{\max} < 46\%$):**
  1. **Technical Projection Cues:** *"Low heel recovery on steps 1–3; push the track behind you like a heavy carpet; do not pop upright early."*
  2. **Wall Drive Drills & Falling Starts:** Teach the athlete to feel a $42^\circ\text{–}45^\circ$ shin-and-trunk inclination angle before initiating the first drive step.
  3. **Heavy Sled Marches:** Enforce a low shin angle ($< 45^\circ$ to horizontal) at touchdown.
* **When & How to REDUCE Over-Leaning:** If an athlete artificially ducks their chest downward (flexing at the waist rather than leaning from the ankle) in an attempt to chase a high lean angle, their hips drop behind the COM, causing them to stumble. Cue *"Straight line from ankle through hip to crown of head—projection comes from the ankles and hips, not bending at the waist."*

### 2.5 Rate of Decrease in Ratio of Forces ($D_{rf}$, `%`) — *Model-Estimated*
* **Biomechanical Meaning:** The slope at which the athlete loses their ability to orient force forward as velocity increases ($D_{rf} = (S_{fv} / g) \times 100$, always negative, e.g., $-7.8\%$). A **less negative** value (e.g., $-6.8\%$ vs. $-9.2\%$) is superior, meaning the athlete continues applying horizontal force effectively even at $20\text{–}40\text{ m}$ ($7\text{–}9\text{ m/s}$).
* **Related Muscles:**
  * **Hamstrings at High Angular Velocity:** As running speed rises above $7\text{ m/s}$, the knee extensors (`quadriceps`) can no longer orient force horizontally because the stance leg passes under the hip too rapidly. Only **high-velocity hip extension by the hamstrings and gluteus maximus** during late swing and early contact ("active pawback") maintains horizontal force at mid-to-high speeds.
* **How to ENHANCE (Make $D_{rf}$ Less Negative, e.g., from $-9.0\%$ toward $-7.0\%$):**
  1. **Light-to-Moderate Resisted Sprints ($10\%\text{–}20\%$ velocity loss over $25\text{–}35\text{ m}$):** Bridges the transition from initial acceleration to upright running.
  2. **High-Speed Eccentric/Isometric Hamstring Conditioning:** Single-leg Roman Chair holds with rapid medicine ball catches, Razor Curls, and Tantrum/Swiss-ball fast hamstring switches.
  3. **Gradual Trunk Rise Progression:** Coach a smooth 12-to-15-step transition from $42^\circ$ trunk lean to $7^\circ$ upright posture (preventing an abrupt "pop-up" at $10\text{ m}$).

### 2.6 Force–Velocity Slope ($S_{fv}$, `N·s/m/kg`) & Imbalance (`imb`, `%`) — *Model-Estimated*
* **Biomechanical Meaning:** $S_{fv} = -F_0 / V_0$. SPRINTIQ compares the athlete's slope against the reference short-sprint optimal slope ($S_{fv,\text{opt}} \approx -0.82\text{ N}\cdot\text{s/m/kg}$, calculating `imb = Math.round((Sfv / -0.82) * 100)` in [index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1465-L1470)).
  * `imb < 88%` $\rightarrow$ **Force-Deficit Profile** (Needs horizontal force $F_0$).
  * `88% <= imb <= 112%` $\rightarrow$ **Well-Balanced Profile**.
  * `imb > 112%` $\rightarrow$ **Velocity-Deficit Profile** (Needs top speed $V_0$ and reactive stiffness).

---

## Chapter 3: 3-Zone Spatiotemporal Sprint Kinematics
*Code Reference: [analyse](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1156-L1233) & [combinedPanel](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1258-L1265)*

SPRINTIQ divides a $100\text{ m}$ sprint into three overlapping camera zones:
* **Zone A ($0\text{–}33\text{ m}$):** Block start, initial acceleration, and transition.
* **Zone B ($33\text{–}66\text{ m}$):** Upright maximum-velocity mechanics.
* **Zone C ($66\text{–}100\text{ m}$):** Speed maintenance, metabolic fatigue, and neuromuscular decay.

The fundamental kinematic equation governing all three zones is:

$$\text{Velocity } (\text{m/s}) = \text{Step Frequency } (\text{Hz}) \times \text{Step Length } (\text{m})$$

---

### 3.1 Zone A, Zone B & Zone C Sprint Velocity (`speed`, `vStart`, `vEnd`, `vMax`, `m/s`) — *Video-Derived*
* **Biomechanical Meaning:** Horizontal velocity of the mid-hip (pelvic COM approximation) scaled via ground calibration marks or athlete height.
  * **Zone A ($0\text{–}33\text{ m}$):** Rises from $0\text{ m/s}$ to $\approx 88\%\text{–}94\%$ of peak velocity ($v_{\text{Start}} \approx 5.5\text{–}6.5\text{ m/s} \rightarrow v_{\text{End}} \approx 8.8\text{–}9.8\text{ m/s}$).
  * **Zone B ($33\text{–}66\text{ m}$):** Peak velocity ($v_{\max}$). Sub-elite: $9.2\text{–}10.3\text{ m/s}$; Elite male: $10.8\text{–}12.2\text{ m/s}$; Elite female: $9.8\text{–}11.1\text{ m/s}$.
  * **Zone C ($66\text{–}100\text{ m}$):** Speed maintenance. All humans decelerate after $60\text{–}70\text{ m}$ due to phosphocreatine ($\text{PCr}$) depletion and intracellular $\text{H}^+$ / $\text{P}_i$ accumulation inhibiting cross-bridge cycling; elite sprinters limit velocity loss from Zone B to Zone C to $\le 3\%\text{–}5\%$, whereas poorly conditioned athletes lose $7\%\text{–}12\%$.
* **Related Muscles by Zone:**
  * **Zone A:** Concentric power of **Gluteus maximus**, **Quadriceps**, and **Adductor magnus**.
  * **Zone B:** Isometric stiffness of **Soleus/Achilles**, rapid eccentric-to-concentric switch of **Biceps femoris**, and high-speed flexion of **Iliopsoas**.
  * **Zone C:** Fatigue resistance of **Type IIa fast-oxidative-glycolytic fibers** across the **Hamstrings**, **Plantar flexors**, and **Lumbopelvic stabilizers (`obliques`, `gluteus medius`)**.

### 3.2 Step Frequency / Cadence (`stepFreq`, `Hz` or `steps/s`) — *Video-Derived*
* **Biomechanical Meaning:** The inverse of step duration ($1 / \Delta t_{\text{step}}$). Typical progression across zones:
  * **Zone A:** $4.0\text{–}4.5\text{ Hz}$ (longer pushing contacts, progressively rising cadence).
  * **Zone B:** $4.5\text{–}5.1\text{ Hz}$ (maximal neural firing rate and rapid limb cycling).
  * **Zone C:** Drops by $2\%\text{–}6\%$ as central motor drive and plantar-flexor stiffness fatigue. **SPRINTIQ flags a Zone B $\rightarrow$ C step-frequency drop $> 4\%$** ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1519)).
* **Related Muscles:**
  * **Primary Swing Accelerators:** **Iliopsoas**, **Tensor fasciae latae (TFL)**, and **Rectus femoris** (initiate violent forward thigh acceleration at toe-off) coupled with **Hamstrings** (flex the knee to shorten the lower-limb radius of gyration, $I = m r^2$, allowing the thigh to swing forward faster).
  * **Contralateral Coupling:** **Latissimus dorsi** and **Anterior/Posterior Deltoids** (violent arm-swing reversal directly entrains contralateral hip flexor neural firing via interlimb spinal central pattern generators).
* **How to ENHANCE Step Frequency:**
  1. **Fast-Leg Dribbles (Ankle $\rightarrow$ Calf $\rightarrow$ Knee Dribble Bleeds):** $3 \times 2 \times 15\text{ m}$, cueing *"Step over the opposite ankle/calf and snap the foot straight down under the hip."*
  2. **Narrow-Spaced Wicket Runs:** Set wickets $5\text{–}10\text{ cm}$ tighter than the athlete's natural stride to force neural upregulation of turnover rate.
  3. **Speed Endurance & Ins-and-Outs (for Zone C Cadence Drop $> 4\%$):** $3 \times 60\text{ m}$ ($20\text{ m}$ fast / $20\text{ m}$ float / $20\text{ m}$ fast) and $2 \times 2\text{–}3 \times 80\text{–}120\text{ m}$ at $90\%\text{–}95\%$ with full $6\text{–}8\text{ min}$ recovery to buffer $\text{PCr}$ depletion and preserve late-race firing rate.
* **When & How to REDUCE Excessive "Spinning" Step Frequency:**
  * In Zone A ($0\text{–}15\text{ m}$), novice or anxious sprinters often exhibit a prematurely high step frequency ($> 4.7\text{ Hz}$ on steps 1–4) with short, choppy steps ("spinning their wheels" without pushing the ground).
  * **Clinical Reduction Protocol:** Prescribe **Heavy Sled Pushes/Sprints**, **3-Point Starts into Tape Marks** ($1.0\text{ m}, 1.3\text{ m}, 1.6\text{ m}, 1.9\text{ m}$), and **Alternate-Leg Bounds** with the cue *"Push long and patient through the track; finish hip and knee extension before pulling the foot off the ground."*

### 3.3 Step Length (`stepLen`, `stepLenL`, `stepLenR`, `m`) — *Video-Derived*
* **Biomechanical Meaning:** Horizontal distance between successive contralateral foot touchdowns.
  * **Zone A:** $1.20\text{ m}$ (first step) $\rightarrow 1.90\text{ m}$.
  * **Zone B:** $2.05\text{–}2.45\text{ m}$ (approx. $1.15\text{–}1.25\times$ athlete height).
  * **Zone C:** Should remain stable; **SPRINTIQ flags a Zone B $\rightarrow$ C step-length drop $> 4\%$** ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1520)) as a sign of **hip extensor fatigue**.
* **Related Muscles:**
  * **True Propulsive Step Length Drivers:** **Gluteus maximus**, **Hamstrings**, and **Gastrocnemius–Soleus** (Step length is determined by **vertical and horizontal impulse applied during ground contact** that projects the COM into flight—*never* by reaching the swing foot forward!).
* **How to ENHANCE Step Length Safely (Without Overstriding):**
  1. **Alternate-Leg Speed Bounds & Straight-Leg Bounds:** $3 \times 25\text{–}30\text{ m}$, developing vertical/horizontal ground impulse.
  2. **Heavy Hip Thrusts & Trap-Bar Deadlifts:** Build peak force in the gluteus maximus and quadriceps.
  3. **Widen Wicket Spacing Progressive Overload:** Gradually expand wicket spacing by $5\text{ cm}$ only while the athlete maintains touchdown directly under the hip (`tdDist <= 0.32 m`).
* **When & How to REDUCE Pathological Step Length (Overstriding):**
  * When an athlete has an artificially long step length accompanied by `tdDist > 0.35 m` (foot landing $> 35\text{ cm}$ ahead of the hip) and slow ground contact (`ct > 105 ms`), they are **overstriding**. This creates a massive horizontal braking force and places the **biceps femoris long head** at maximal length under high eccentric load, which is the #1 mechanism of high-speed hamstring tears.
  * **Clinical Reduction Protocol:** Narrow wicket spacing by $10\text{ cm}$, prescribe **Ankle/Calf/Knee Dribbles**, increase step frequency by $3\%\text{–}5\%$, and cue *"Do not reach for the track; let the track come to you and strike down and back directly beneath your hips."*

### 3.4 Ground Contact Time (`ct`, `ctL`, `ctR`, `ms`) — *Video-Derived*
* **Biomechanical Meaning:** Duration from initial foot touchdown (`tTD`) to toe-off (`tTO`), calculated as `(i1 - i0 + 1) * realDt`.
  * **Zone A (Acceleration):** $120\text{–}180\text{ ms}$ (longer time required to apply maximal horizontal concentric impulse).
  * **Zone B (Max Velocity):** $82\text{–}102\text{ ms}$ (elite) or $100\text{–}118\text{ ms}$ (sub-elite/youth).
  * **Zone C (Speed Maintenance):** Increases by $4\text{–}10\text{ ms}$ as ankle stiffness degrades under fatigue.
* **Related Muscles:**
  * **Primary Stiffness Regulators:** **Soleus**, **Gastrocnemius**, **Tibialis posterior**, **Flexor hallucis longus**, and the **Plantar fascia / Achilles tendon aponeurosis**, supported proximally by isometric co-contraction of the **Vastus medialis/lateralis** and **Gluteus maximus**.
* **How to REDUCE Ground Contact Time (Primary Goal in Zone B & C):**
  * In upright sprinting (Zones B and C), **shorter contact time is almost universally desired** because peak vertical force is inversely proportional to contact time.
  1. **Pre-Activation (Feed-Forward Muscle Co-Contraction):** Cue **active ankle dorsiflexion ("Toe-Up / Cock the Ankle")** during swing so the gastrocnemius-soleus muscle spindles are pre-stretched and fire reflexively $30\text{ ms}$ *before* the foot hits the track.
  2. **Fast-SSC Plyometrics:** Pogo jumps ($3 \times 15$), Single-leg hops, and Low-box Drop Jumps ($20\text{–}30\text{ cm}$, contact $< 180\text{ ms}$).
  3. **Heavy Isometric/Eccentric Calf & Soleus Loading:** Seated Soleus raises and standing single-leg calf raises ($3\text{ s}$ eccentric lower) to increase Achilles tendon Young's modulus (stiffness).
* **When & How to ENHANCE (Lengthen) Ground Contact Time:**
  * **Only in Steps 1–4 of Zone A ($0\text{–}10\text{ m}$)** if an athlete is prematurely cutting their push short (`ct < 115 ms` on steps 1–2 with incomplete knee/hip extension `thTO > -15°`).
  * **Clinical Intervention:** Heavy sled pushes and block starts, cueing patient, full-range triple extension on the first three steps.

### 3.5 Flight Time (`flight`, `ms`) — *Video-Derived*
* **Biomechanical Meaning:** Aerial duration from toe-off of one foot to touchdown of the contralateral foot (`b.tTD - a.tTO`). Typically $95\text{–}110\text{ ms}$ in Zone A and $115\text{–}135\text{ ms}$ in Zones B and C.
* **Muscle & Clinical Balance:**
  * **Too Short (`flight < 105 ms` in Zone B):** Indicates insufficient vertical ground reaction force impulse during stance—the athlete is "sinking" into the ground. **Enhance** via vertical reactive plyometrics (`Drop Jumps`, `Hurdle Hops`) and maximal strength (`Back Squat / IMTP`).
  * **Too Long (`flight > 140 ms` in Zone B):** Indicates the athlete is "bounding" or floating vertically rather than cycling the limbs rapidly, wasting time in the air where zero propulsive force can be applied. **Reduce** excessive flight time by cueing **active downward whip from peak knee drive** (*"Punch the knee up, then hammer the foot straight down into the track—don't float"*), paired with fast-leg cycling drills and wickets.

### 3.6 Duty Factor (`duty`, dimensionless ratio) — *Model-Estimated*
* **Biomechanical Meaning:** The proportion of the total step cycle spent on the ground:
  $$\text{Duty Factor} = \text{Contact Time } (\text{s}) \times \text{Step Frequency } (\text{Hz}) = \frac{t_{\text{contact}}}{t_{\text{contact}} + t_{\text{flight}}}$$
  * **Zone A:** $0.52\text{–}0.60$ (more time pushing on the ground than flying).
  * **Zone B:** $0.40\text{–}0.46$ (elite sprinters spend $\approx 42\%\text{–}45\%$ of the step cycle on the ground and $55\%\text{–}58\%$ in flight).
  * **SPRINTIQ Rhythm Score Formula:** `clamp(100 - Math.abs(r.duty - 0.5) * 120)` ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1612)).
* **How to REDUCE Duty Factor in Zone B/C (When `duty > 0.48` — "Heavy / Ground-Bound Runner"):** Increase Achilles/ankle stiffness (`Pogo jumps`, `Drop jumps`) and fix overstriding so the foot exits the ground faster.
* **How to ENHANCE Duty Factor in Zone A (When `duty < 0.48` in Acceleration):** Increase horizontal push duration on steps 1–6 via heavy sled marches and resisted starts.

---

## Chapter 4: Sagittal & Frontal Joint Kinematics, Posture & Touchdown Geometry
*Code Reference: [analyse](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1181-L1233) & [fusion](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1515-L1547)*

```mermaid
flowchart TD
    TD["1. Touchdown (Figure-4)\n• Foot Ahead of Hip (tdDist ≤ 0.32 m)\n• Knee Flexion (knTD 18°–26°)\n• Trunk Lean (Zone A: 35°–45° | Zone B: 5°–10°)"] --> MS["2. Mid-Stance (Support)\n• Isometric Soleus & Vastii Stiffness\n• Frontal Pelvic Drop (pelvicTiltRange < 6°)\n• Frontal Knee Valgus (kneeDev < 4%)"]
    MS --> TO["3. Toe-Off (Propulsion)\n• Knee Flexion (knTO 12°–18°)\n• Thigh Extension Angle (thTO -18° to -26°)"]
    TO --> SW["4. Swing & Recovery\n• Peak Swing Knee Flexion (swingKn 115°–135°)\n• Peak Front-Side Thigh Flexion (thFlex 65°–80°)"]
```

---

### 4.1 Trunk Lean Angle (`trunk`, `trunkStart`, `trunkEnd`, `trunkSd`, `°` from vertical) — *Video-Derived*
* **Biomechanical Meaning:** Sagittal inclination of the vector from mid-hip to mid-shoulder relative to true vertical ($0^\circ = \text{vertical}$, $+ = \text{forward lean}$).
  * **Zone A:** Starts at $40^\circ\text{–}48^\circ$ (`trunkStart`) and rises smoothly to $15^\circ\text{–}22^\circ$ (`trunkEnd`).
  * **Zone B:** Upright running at $5^\circ\text{–}10^\circ$ forward lean with minimal oscillation (`trunkSd < 2.5°`).
  * **Zone C:** Should stay at $6^\circ\text{–}10^\circ$. Under fatigue, athletes either **hyperextend backward (`trunk < 3°`, "leaning back")** or **collapse forward at the waist (`trunk > 14°` with high `trunkSd > 4°`)**.
* **Related Muscles:**
  * **Lumbopelvic & Trunk Stabilizers:** **Transversus abdominis**, **Internal/External obliques**, **Rectus abdominis** (prevent anterior pelvic tilt and lumbar hyperextension), and **Thoracic/Lumbar Erector Spinae & Multifidus** (prevent thoracic flexion collapse).
  * **Hip-Pelvis Coupling:** Tight **Iliopsoas** or weak **Gluteus maximus** forces the pelvis into anterior tilt during late stance, throwing the trunk backward or causing excessive `trunkSd` oscillation.
* **How to ENHANCE Forward Trunk Lean (In Zone A When Athlete Pops Up Early, `trunkStart < 32°`):**
  * **Why It Happens:** Weakness in the **Quadriceps / Gluteus maximus** (the athlete's nervous system subconsciously stands up early because it lacks the extensor strength to support a deep $45^\circ$ overhang without falling on their face).
  * **Intervention:** Heavy sled pushes ($30\%\text{–}50\%$ velocity decrement), 4-point/3-point starts under a low horizontal elastic tape barrier, and heavy squats/hip thrusts.
* **How to REDUCE Excessive Trunk Lean (In Zone B/C When Athlete Runs "Broken at the Waist", `trunk > 12°`) or Reduce Trunk Oscillation (`trunkSd > 3.5°`):**
  * **Why It Happens:** Tight hip flexors (`iliopsoas` / `rectus femoris` positive on Modified Thomas Test) pulling the pelvis into anterior tilt, combined with weak anterior core (`obliques`).
  * **Intervention:** Daily hip flexor mobility with posterior pelvic tilt holds, Overhead Medicine Ball Sprint Marches/A-Skips (enforces tall axial alignment), and Dead-Bug / Pallof Press anti-extension core stability.

### 4.2 Foot Ahead of Hip at Touchdown / COM Distance (`tdDist`, `m`) — *Video-Derived*
* **Biomechanical Meaning:** Horizontal distance in meters from the mid-hip (COM vertical plumbline) to the contact foot at the exact frame of initial ground contact (`k.tdDist = sg * (k.x - hp[0]) * scale` in [index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1201)).
  * **Zone A (First 3–5 steps):** $-0.05\text{ to }+0.15\text{ m}$ (foot lands behind or directly under the hip).
  * **Zone B & C (Upright Sprinting):** Optimal is **$0.20\text{–}0.32\text{ m}$** ahead of the hip center. **SPRINTIQ triggers an Overstriding Flag and Screening Warning whenever `tdDist > 0.35 m`** ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1525)).
* **Related Muscles & Injury Mechanism:**
  * **Biceps Femoris Long Head (Eccentric Braking Overload):** In the final $20\%$ of the swing phase, the hamstrings work eccentrically to decelerate the rapidly extending tibia. If the athlete fails to arrest the tibia and lets the foot cast out $> 0.35\text{ m}$ ahead of the hip, initial ground contact creates a large **posterior horizontal braking impulse** while the hip is still flexed and the knee is extended—maximizing tensile strain at the proximal/distal biceps femoris musculotendinous junction.
  * **Gluteus Maximus & Iliopsoas Coupling ("Scissor Switch"):** Pulling the swing leg *backward* (`active pawback`) before it touches the ground requires explosive concentric initiation by the **Gluteus maximus** and **Hamstrings** while the contralateral **Iliopsoas** drives the opposite knee forward ("Figure-4 position").
* **How to REDUCE `tdDist` (Correcting Overstriding $> 0.35\text{ m}$):**
  1. **Wicket Runs (`6–8 mini-hurdles`):** Physically blocks the athlete from casting the lower leg out in front; forces them to step *over* the opposite knee and strike straight down.
  2. **Ankle $\rightarrow$ Calf $\rightarrow$ Knee Dribble Bleeds:** Programs cyclical front-side recovery and negative foot speed (foot moving backward relative to the body prior to impact).
  3. **Eccentric Hamstring Strengthening:** **Nordic Hamstring Curls** ($3 \times 4\text{–}6$, slow $4\text{ s}$ lower) and **Single-Leg RDLs / Swiss Ball Leg Curls** so the hamstrings have the eccentric deceleration strength to whip the tibia back before touchdown.
  4. **Anterior Pelvic Tilt Correction:** Lengthen tight hip flexors and strengthen lower abdominals so the pelvis stays neutral; an anteriorly tilted pelvis rotates the acetabulum, mechanically forcing back-side mechanics and anterior overstriding.
* **When to ENHANCE `tdDist`:** Never in upright sprinting. If `tdDist < 0.15 m` in upright sprinting, the athlete is likely falling forward with poor front-side knee lift (`thFlex < 55°`); correct by enhancing front-side thigh flexion (`thFlex`), not by telling them to reach their foot forward.

### 4.3 Knee Flexion at Touchdown (`knTD`, `°`, where $0^\circ = \text{full extension}$) — *Video-Derived*
* **Biomechanical Meaning:** Angle of knee flexion at initial foot contact (`180 - ang(hip, knee, ankle)` in [index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1183)).
  * **Zone A:** $25^\circ\text{–}35^\circ$ (deeper flexion to allow concentric knee extension push).
  * **Zone B & C:** Optimal is **$18^\circ\text{–}26^\circ$**.
* **Pathomechanics at Both Extremes:**
  * **Too Straight (`knTD < 12°` — "Locked-Knee Cast-Out"):** Almost always paired with overstriding (`tdDist > 0.35 m`). Transmits massive impact shock directly into the **tibiofemoral joint** and places the **biceps femoris** at maximum anatomical stretch at impact.
    * **How to ENHANCE (Increase toward $20^\circ$):** Cue *"Step over the opposite calf and claw the track back with a soft-stiff knee under your hip,"* using wicket runs and dribble drills.
  * **Too Flexed (`knTD > 35°` in Zone B/C — "Sitting / Collapsing at Contact"):** Penalized directly in SPRINTIQ's Lower-Limb Mechanics Score (`Math.max(0, r.knTD - 35) * 1.5` in [index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1611)). Indicates **quadriceps (`vastus medialis/lateralis`) and plantar-flexor (`soleus`) eccentric/isometric weakness**, causing the athlete to sink into the track and prolonging ground contact time (`ct > 110 ms`).
    * **How to REDUCE (Decrease toward $20^\circ\text{–}25^\circ$):** Prescribe **Isometric Mid-Thigh Pulls / Quarter-Squat Isometric Holds**, **Drop Jumps**, **Pogo Jumps**, and cue *"Run with high hips—pretend the track is hot coals."*

### 4.4 Knee Flexion at Toe-Off (`knTO`, `°`) — *Video-Derived*
* **Biomechanical Meaning:** Remaining knee flexion at the instant the foot leaves the ground.
  * **Zone A (Acceleration):** Target is **$10^\circ\text{–}18^\circ$** (near-complete triple extension to maximize horizontal impulse).
  * **Zone B & C (Max Velocity):** Target is **$14^\circ\text{–}22^\circ$** (at top speed, elite sprinters do *not* fully lock out the knee at toe-off because full knee extension behind the body delays swing recovery).
* **How to REDUCE `knTO` in Zone A (When `knTO > 22°` — Incomplete Push-Off):**
  * **Related Muscles:** **Quadriceps (`vastii`, `rectus femoris`)** and **Gastrocnemius**.
  * **Intervention:** Heavy sled pushes, block starts, and heavy squats/split squats with explosive concentric intent.
* **How to ENHANCE (Prevent Over-Extension / Trailing Leg in Zone B When `knTO < 10°`):**
  * If the knee locks straight out behind the body at max velocity ("back-side mechanics"), the foot takes too long to recover forward. Cue *"Pop off the ball of the foot under the hip and immediately pull the heel to the butt (`A-skip / Fast-leg cycle`)."*

### 4.5 Thigh Angle at Toe-Off (`thTO`, `°` from vertical, negative = behind hip) — *Video-Derived*
* **Biomechanical Meaning:** Sagittal angle of the femur relative to vertical at toe-off (`Math.atan2(sg*(kn.x - hip.x), kn.y - hip.y)` in [index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1185)). Because the knee is behind the hip at toe-off, this value is **negative** (e.g., $-18^\circ$ to $-26^\circ$).
  * **SPRINTIQ Clinical Threshold:** In Zone A acceleration, **SPRINTIQ flags `thTO > -15°`** (meaning the thigh fails to extend at least $15^\circ$ behind vertical, e.g., $-11^\circ$) as **"Limited hip extension at toe-off during acceleration"** ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1526)).
* **Related Muscles:**
  * **Concentric Agonists:** **Gluteus maximus** and **Hamstrings** (extend the femur posteriorly), plus **Gastrocnemius–Soleus** (complete ankle push-off).
  * **Antagonist Restriction:** Hypertonic or shortened **Iliopsoas** and **Rectus femoris** on the stance leg mechanically block the hip from extending past neutral!
* **How to ENHANCE Rear-Side Hip Extension in Zone A (Make `thTO` More Negative, e.g., from $-12^\circ$ to $-22^\circ$):**
  1. **Release & Lengthen Antagonists:** Perform the **Modified Thomas Test**; prescribe active hip-flexor/rectus-femoris mobilization with glute contraction.
  2. **Strengthen Gluteus Maximus at End-Range Extension:** Barbell Hip Thrusts with full terminal lockout ($4 \times 5\text{–}6$ at $80\%\text{–}85\%$ 1RM), Cable/Band Standing Hip Extensions, and Sled Pushes.
* **When & How to REDUCE Excessive Back-Side Thigh Extension in Zone B/C (`thTO < -28°`):**
  * In upright maximum-velocity sprinting (Zone B), excessive rear-side thigh swing ($<-28^\circ$) is called **"Back-Side Mechanics."** It tilts the pelvis anteriorly, delays front-side recovery, and forces the **iliopsoas** and **rectus femoris** into eccentric overload trying to yank the trailing leg forward.
  * **Clinical Reduction Protocol:** Wicket drills, A-switches, and banded hip-flexor rapid marches, cueing *"Cut the backswing short—the moment your foot passes under your hip, snap the knee forward into the front window."*

### 4.6 Peak Swing Knee Flexion (`swingKnL`, `swingKnR`, `°`) — *Video-Derived*
* **Biomechanical Meaning:** Maximum knee flexion angle achieved during mid-swing ("heel-to-butt recovery").
  * **Zone A (Steps 1–4):** Lower heel recovery ($90^\circ\text{–}110^\circ$) to get the foot back to the ground quickly.
  * **Zone B & C (Upright Sprinting):** Optimal is **$120^\circ\text{–}140^\circ$** (tight heel fold under the glutes).
* **Related Muscles & Physics:**
  * Folding the heel tightly toward the ischial tuberosity ($125^\circ\text{–}138^\circ$) brings the mass of the lower leg and foot close to the hip joint axis, **drastically reducing the limb's moment of inertia ($I = \sum m r^2$)** so the hip flexors can swing the leg forward at angular velocities exceeding $700^\circ/\text{s}$.
  * **Agonists:** **Short head of Biceps femoris**, **Semitendinosus**, **Gracilis**, and **Sartorius** (active knee flexion at toe-off/early swing), plus elastic recoil from **Iliopsoas** hip flexion.
  * **Antagonist Restriction:** Tight **Rectus femoris** restricts simultaneous hip flexion and knee flexion!
* **How to ENHANCE (`swingKn < 115°` in Zone B — "Low Heel / Lazy Swing Leg"):**
  1. **Fast-Leg Cycles & Butt-Kick-to-High-Knee A-Skips:** Emphasize pulling the heel *straight up under the glute* (like stepping over a high log), never kicking the heel backward behind the body.
  2. **Rectus Femoris Soft-Tissue & Eccentric Mobility:** Couch stretch / rear-foot-elevated split squat eccentric holds.

### 4.7 Peak Front-Side Thigh Flexion / Knee Drive (`thFlexL`, `thFlexR`, `°` from vertical) — *Video-Derived*
* **Biomechanical Meaning:** Maximum forward flexion angle of the thigh relative to vertical during late swing ($90^\circ = \text{thigh parallel to the track}$).
  * **Optimal in Zone B:** **$65^\circ\text{–}82^\circ$** with $< 4^\circ$ bilateral difference between Left (`thFlexL`) and Right (`thFlexR`).
  * **SPRINTIQ Clinical Threshold:** **Flags `thFlex < 55°` in Zone B** as **"Low front-side thigh recovery"** ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1527)).
* **Related Muscles:**
  * **Primary Agonists:** **Iliopsoas (`psoas major` + `iliacus`)** (the *only* hip flexor capable of generating strong flexion torque above $60^\circ\text{–}90^\circ$ of hip flexion because `rectus femoris` and `TFL` become actively insufficient at high hip angles!), assisted by **Rectus femoris**, **Sartorius**, and **Pectineus**.
  * **Contralateral Stabilizer:** The stance-leg **Gluteus maximus** and **Gluteus medius** must hold the pelvis high and level; if the stance hip sinks, the swing thigh cannot rise!
* **How to ENHANCE (`thFlex < 60°` or L/R Deficit $> 5^\circ$):**
  1. **Banded or Cable Standing Hip Flexion Marches:** $3 \times 8$ each leg with a $2\text{ s}$ isometric hold at peak knee height ($> 75^\circ$), ensuring zero lumbar flexion compensation.
  2. **A-March $\rightarrow$ A-Skip $\rightarrow$ High-Knee Wicket Runs:** Cue *"Punch the knee to hip level and pull the toe up toward the shin."*
* **When & How to REDUCE Artificial Over-Lifting:** If an athlete leans their torso backward (`trunk < 2°`) just to create the illusion of high knees, they kill forward momentum. Cue *"Keep your ribs stacked over your pelvis; drive the knee forward, not your chest backward."*

### 4.8 Contact Time & Step Length Asymmetry (`asymCt`, `asymStep`, `%`) — *Video-Derived*
* **Biomechanical Meaning:** Bilateral percentage difference between Left and Right limbs (`Math.abs(L - R) / ((L + R) / 2) * 100` in [index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1218)).
  * **Optimal:** $< 4\%$ in healthy, balanced sprinters.
  * **Caution Zone:** $5\%\text{–}9\%$.
  * **SPRINTIQ Clinical Flag:** **$\ge 10\%$ triggers a Side-Specific Lower-Limb Strength priority** ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1528)) and penalizes the Symmetry Score.
* **Clinical Interpretation for the Sports Therapist:**
  * **The Limb with LONGER Contact Time (`ctL` vs `ctR`):** Usually the limb with **weaker reactive ankle/knee stiffness (`soleus`, `vastii`)**—it sinks deeper at mid-stance and takes longer to rebound off the track. *Exception:* In post-injury pain-avoidance (e.g., acute Achilles or metatarsal pain), the athlete may spend *less* time on the painful limb (antalgic short contact) and overload the uninjured limb. Always cross-reference with the **Nordic, Hip Extension, and Single-Leg Hop** dynamometry in Chapter 5!
  * **How to REDUCE Asymmetry (`asymCt` or `asymStep` $\ge 8\%$):** Add **1–2 extra unilateral sets** on the deficit limb for Single-Leg Calf Raises, Single-Leg RDLs, Split Squats, and Single-Leg Pogo Hops until bilateral difference is $< 5\%$.

### 4.9 Frontal-Plane Pelvic Tilt Range (`pelvicTiltRange`, `°`) & Knee Valgus Deviation (`kneeDevL`, `kneeDevR`, `% body height`) — *Video-Derived (Front/Rear View)*
* **Biomechanical Meaning:** Measured when camera view is set to `front` or `rear` ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1221-L1224)):
  * **`pelvicTiltRange`:** Peak-to-peak frontal-plane pelvic obliquity (Trendelenburg pelvic drop). Optimal is **$\le 5^\circ$**; **SPRINTIQ flags $> 10^\circ$** as **"Large frontal pelvic motion"** ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1529)).
  * **`kneeDevL / kneeDevR`:** Medial deviation of the knee center from the hip-to-ankle frontal line (dynamic knee valgus), expressed as $\%$ of body height. Optimal is **$< 3\%$**.
* **Related Muscles:**
  * **Stance-Leg Frontal Stabilizers:** **Gluteus medius**, **Gluteus minimus**, **Tensor fasciae latae**, **Superior fibers of Gluteus maximus** (prevent contralateral pelvic drop and femoral internal rotation/adduction at mid-stance), plus the **Contralateral Quadratus Lumborum** and **Ipsilateral Adductor complex (`adductor longus/magnus`)**.
* **How to REDUCE Excessive Pelvic Drop (`pelvicTiltRange > 8°`) & Knee Valgus (`kneeDev > 4%`):**
  1. **Copenhagen Adductor Planks + Side-Plank Hip Abductions:** $3 \times 20\text{–}30\text{ s}$ each side.
  2. **Single-Leg RDL & Step-Up with Contralateral Load:** Forces the stance-leg gluteus medius to hold the pelvis level under single-leg load.
  3. **Mirror / Front-Camera A-Marches:** Visual biofeedback cueing *"Keep your belt-line level and your kneecap tracking straight over your second toe."*

### 4.10 Arm Crossing Midline (`armCross`, `% of frames`) & Shoulder Tilt Range (`shoulderTiltRange`, `°`) — *Video-Derived (Front/Rear View)*
* **Biomechanical Meaning:** Percentage of frames in which the wrist (`landmarks 15/16`) crosses the sternal midline (`mid-shoulder x`), and peak-to-peak frontal shoulder tilt.
* **Related Muscles & Torque Counter-Rotation:**
  * In sprinting, the legs generate substantial **vertical angular momentum (pelvic yaw rotation)**. The arms swing sagittal-anteriorly ("cheek to hip pocket") to cancel pelvic yaw.
  * When an athlete has **weak anti-rotational core musculature (`internal/external obliques`, `transversus abdominis`)** or **weak hip abductors (`gluteus medius`)**, they compensate by swinging their arms horizontally across the chest (`armCross > 15%`) and dipping their shoulders (`shoulderTiltRange > 10°`).
* **How to REDUCE `armCross` & `shoulderTiltRange`:**
  1. **Seated & Standing High-Speed Arm-Swing Drills:** Elbows at $\approx 80^\circ$ at the front, opening to $\approx 100^\circ\text{–}110^\circ$ at the back; hands travel from *"cheek to back pocket"* in two parallel train tracks.
  2. **Anti-Rotation Core Stability:** Cable Pallof Presses and Medicine Ball Rotary Holds.

---

## Chapter 5: Clinical Dynamometry, Speed Splits & Reactive Strength Testing
*Code Reference: [TESTS](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1410) & [testFindings](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1507-L1512)*

| Test Parameter | Code Key | Unit | Target / Elite Benchmark | Clinical Flag Threshold | Primary Anatomical Structures Tested |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **Sprint Splits (5/10/20/30/40m)** | `t5..t40` | $\text{s}$ | $10\text{ m}: <1.72\text{ s}$ · $30\text{ m}: <3.95\text{ s}$ | Regression $> 2\%$ vs baseline | Global horizontal acceleration kinetics |
| **Flying 30 m** | `tfly` | $\text{s}$ | Male: $<2.90\text{ s}$ · Female: $<3.25\text{ s}$ | Regression $> 2\%$ vs baseline | Maximal velocity ($V_0$) & fast-SSC stiffness |
| **Countermovement Jump** | `cmj` | $\text{cm}$ | Male: $52\text{–}68+$ · Female: $40\text{–}54+$ | Drop $> 8\%$ (acute CNS fatigue) | Slow-SSC lower-limb explosive power |
| **Squat Jump & EUR** | `sj` | $\text{cm}$ | $\text{EUR } (\text{CMJ/SJ}) = 1.08\text{–}1.18$ | $\text{EUR } < 1.05$ (poor elastic use) | Pure concentric triple-extension power |
| **Drop Jump RSI** | `rsi` | $\text{m/s}$ | $2.40\text{–}3.20+$ ($\text{Height / Contact}$) | $< 2.00\text{ m/s}$ | Fast-SSC Achilles/ankle reactive stiffness |
| **Standing Broad Jump** | `broad` | $\text{cm}$ | Male: $285\text{–}330+$ · Female: $235\text{–}275+$ | $< 1.5\times$ standing height | Horizontal concentric projection power |
| **Isometric Mid-Thigh Pull** | `imtp` | $\text{N}$ | $38\text{–}50+\text{ N/kg}$ ($\approx 2600\text{–}3800\text{ N}$) | $< 32\text{ N/kg}$ | Maximal global lower-limb force ceiling |
| **Nordic Hamstring Force L/R** | `nordL/R` | $\text{N}$ | $> 400\text{–}500\text{ N}$ ($\ge 5.5\text{ N/kg}$) | $< 337\text{ N}$ or Asymmetry $\ge 10\%$ | Eccentric biceps femoris / semitendinosus |
| **Hip Extension Force L/R** | `hipExtL/R` | $\text{N}$ | $> 480\text{–}600\text{ N}$ ($\ge 6.5\text{ N/kg}$) | Asymmetry $\ge 10\%$ | Gluteus maximus & proximal hamstrings |
| **Hip Flexion Force L/R** | `hipFlexL/R` | $\text{N}$ | $> 260\text{–}340\text{ N}$ ($\ge 3.8\text{ N/kg}$) | Asymmetry $\ge 10\%$ | Iliopsoas & rectus femoris |
| **Single-Leg Calf Raise L/R** | `calfL/R` | $\text{reps}$ | $\ge 30\text{–}35\text{ reps}$ per leg | $< 25\text{ reps}$ or Asymmetry $\ge 10\%$ | Gastrocnemius & soleus endurance/capacity |
| **Single-Leg Hop L/R** | `hopL/R` | $\text{cm}$ | $> 230\text{–}270\text{ cm}$ | Limb Symmetry Index $< 90\%$ | Unilateral horizontal reactive power |
| **Back Squat 1RM** | `sq1` | $\text{kg}$ | $1.8\text{–}2.3\times$ body mass | $< 1.5\times$ body mass | Bilateral knee/hip extensor strength |
| **Knee-to-Wall Dorsiflexion** | `ankleL/R` | $\text{cm}$ | $10.0\text{–}14.0\text{ cm}$ | $< 9.0\text{ cm}$ or Asymmetry $> 1.5\text{ cm}$ | Soleus/Achilles flexibility & talocrural glide |
| **Modified Thomas Test** | `thomas` | $\text{note}$ | Thigh below horizontal, knee $80^\circ$ | Thigh above horizontal / knee extends | Iliopsoas, rectus femoris, TFL tightness |

---

### 5.1 Electronic Sprint Splits (`t5`, `t10`, `t20`, `t30`, `t40`, `tfly`, `s`) — *Direct Measurement*
* **Clinical Rule:** For all time splits (`s`), **REDUCING the time is the performance goal**.
  * **To Reduce `t5` & `t10` ($0\text{–}10\text{ m}$):** Increase $F_0$ and $RF_{\max}$ via heavy sled pushes, block clearance mechanics, and heavy hip/knee extensor strength (`gluteus maximus`, `vastii`).
  * **To Reduce `t20`, `t30`, `t40` ($10\text{–}40\text{ m}$):** Improve $D_{rf}$ and transition posture via medium-resisted sprints ($15\%$ V-loss) and high-speed hamstring pawback strength.
  * **To Reduce `tfly` (Flying $30\text{ m}$):** Enhance $V_0$, `rsi`, and front-side mechanics (`tdDist <= 0.30 m`, `thFlex >= 70°`) via wicket runs, flying sprints, and fast-SSC plyometrics.

### 5.2 Countermovement Jump (`cmj`), Squat Jump (`sj`, `cm`) & Eccentric Utilization Ratio (`EUR`) — *Direct Measurement*
* **Biomechanical & Muscle Distinction:**
  * **Squat Jump (`sj`):** Performed from a static $90^\circ$ knee-angle pause ($3\text{ s}$ hold to eliminate series elastic energy). Tests **pure concentric rate of force development (RFD)** of the **Gluteus maximus**, **Quadriceps**, and **Gastrocnemius**.
  * **Countermovement Jump (`cmj`):** Uses a rapid eccentric unweighting and braking phase to store elastic strain energy in the **patellar and Achilles tendons** and trigger the **muscle spindle stretch reflex (Slow Stretch-Shortening Cycle, contact $\approx 400\text{–}550\text{ ms}$)**.
  * **Eccentric Utilization Ratio ($\text{EUR} = \text{CMJ} / \text{SJ}$):** SPRINTIQ calculates `eur = t.cmj / t.sj` ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1509)).
    * **When $\text{EUR} < 1.05$ (Flagged by SPRINTIQ):** The athlete gets almost zero elastic boost from the countermovement! They are **concentric-dominant / elastically deficient**. **Enhance EUR** via eccentric-accentuated jumps, depth drops, and continuous plyometric rebound jumps.
    * **When $\text{EUR} > 1.22$ (With a Low Squat Jump):** The athlete relies overly on tendon bounce because their **pure concentric muscle force is weak** (which hurts their block start where there is no countermovement!). **Reduce excessive EUR gap** by training paused Squat Jumps, Concentric Trap-Bar Deadlifts from pins, and Block Starts.

### 5.3 Drop Jump Reactive Strength Index (`rsi`, `m/s` or ratio) — *Direct Measurement*
* **Biomechanical Meaning:** $\text{RSI} = \text{Jump Height (m)} / \text{Ground Contact Time (s)}$ from a $30\text{–}40\text{ cm}$ box drop. It is the gold-standard clinical measure of the **Fast Stretch-Shortening Cycle ($\text{contact} < 200\text{ ms}$)**, directly mirroring maximum-velocity sprint ground contact (`85–100 ms`).
* **Related Muscles:** **Soleus**, **Gastrocnemius**, **Achilles tendon**, **Tibialis anterior** (dorsiflexion pre-tension), and **Vastus medialis/lateralis** (isometric knee stiffness).
* **How to ENHANCE `rsi` (Target $> 2.50\text{ m/s}$):**
  1. **Ankle Pogo Series $\rightarrow$ Low-Box Drop Jumps ($20\text{–}30\text{ cm}$):** Strict coaching cue: *"Cock toes up in the air, bounce off the floor like a superball in under $0.18\text{ s}$, knees stay stiff."*
  2. **Heavy Isometric/Slow-Eccentric Soleus & Gastrocnemius Loading:** $4 \times 6\text{–}8$ heavy calf raises ($85\%$ 1RM) to thicken and stiffen the Achilles tendon collagen matrix.

### 5.4 Nordic Hamstring Eccentric Force (`nordL`, `nordR`, `N`) — *Direct Measurement*
* **Biomechanical Meaning:** Peak unilateral eccentric knee-flexor force measured via NordBord or strain-gauge dynamometry during a Nordic curl.
  * **SPRINTIQ Thresholds:** Flags bilateral asymmetry **$\ge 10\%$** in [testFindings](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1507-L1508) and triggers the **Hamstring Strain Risk Shield at $\ge 15\%$ asymmetry** ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L2373)).
  * **Clinical Benchmark (Opar / Bourne / Timmins criteria):** Absolute force $< 337\text{ N}$ (or $< 4.5\text{ N/kg}$) or limb asymmetry $\ge 15\%$ increases in-season hamstring tear risk by $2.4\text{–}4.1\times$. Elite sprinters should target **$\ge 430\text{–}520\text{ N}$ ($5.5\text{–}6.5\text{ N/kg}$)** with **$< 8\%$ asymmetry**.
* **Related Muscles:**
  * **Biceps femoris (long and short head)**, **Semitendinosus**, and **Semimembranosus**. During the Nordic curl, `semitendinosus` and `biceps femoris short head` contribute heavily; adding slight hip flexion ($15^\circ\text{–}30^\circ$ Razor curl or hip-hinged Nordic) shifts peak lengthening tension specifically to the **proximal Biceps femoris long head**.
* **How to ENHANCE `nordL / nordR` & REDUCE Asymmetry:**
  1. **Nordic Hamstring Curl Protocol:** $3 \times 4\text{–}6$ reps ($4\text{ s}$ controlled eccentric descent, $2\times/\text{week}$). In-season pre-match micro-dose: $2 \times 3$ reps $48\text{–}72\text{ h}$ prior to competition to maintain sarcomere length (fascicle length adaptation requires ongoing eccentric exposure; detraining occurs within $14\text{ days}$!).
  2. **Hip-Extended Lengthened-State Eccentrics:** Single-Leg Romanian Deadlifts (SL-RDL) and $45^\circ$ Back Extensions (Single-Leg) to target the proximal biceps femoris tendon.

### 5.5 Isometric Hip Extension (`hipExtL/R`, `N`) & Hip Flexion (`hipFlexL/R`, `N`) — *Direct Measurement*
* **Biomechanical Meaning:** Handheld or fixed-frame dynamometry measuring peak isometric torque of the hip extensors and hip flexors.
  * **Hip Extensors (`Gluteus maximus`, `Hamstrings`, `Adductor magnus`):** Drive horizontal acceleration ($F_0$), pawback velocity, and step length. Target **$\ge 6.5\text{ N/kg}$** ($\approx 480\text{–}600\text{ N}$) with **$< 8\%$ asymmetry**.
  * **Hip Flexors (`Iliopsoas`, `Rectus femoris`, `TFL`, `Sartorius`):** Drive peak front-side thigh lift (`thFlex`) and step frequency (`stepFreq`). Target **$\ge 3.8\text{ N/kg}$** ($\approx 270\text{–}350\text{ N}$).
  * **Ideal Agonist:Antagonist Ratio:** $\text{Hip Extension} : \text{Hip Flexion} \approx 1.7 : 1$ to $1.9 : 1$.
* **How to ENHANCE Hip Extension Force:** Barbell Hip Thrusts, Single-Leg Glute Bridges (isometric holds at $0^\circ$), and Romanian Deadlifts.
* **How to ENHANCE Hip Flexion Force:** Standing Cable/Band Psoas Marches, Kettlebell Toe-Hook Hip Flexor Lifts ($3 \times 8\text{–}10$ with $3\text{ s}$ hold above $90^\circ$ hip flexion), and Hanging/Captains-Chair Straight-Leg Raises.

### 5.6 Single-Leg Calf Raise Capacity (`calfL`, `calfR`, `reps`) & Knee-to-Wall Dorsiflexion (`ankleL`, `ankleR`, `cm`) — *Manual Assessment*
* **Biomechanical Meaning:**
  * **Single-Leg Calf Raise to Failure (`calfL/R`):** Performed on a step at $60\text{ bpm}$ metronome tempo through full range. **SPRINTIQ flags `< 25 reps` or `>= 10%` L/R asymmetry** ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1510), [L2374](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L2374)). Elite sprinters require **$\ge 30\text{–}35\text{ reps}$** to withstand $6\text{–}8\times$ body weight Achilles tendon forces during sprinting.
  * **Weight-Bearing Lunge / Knee-to-Wall (`ankleL/R`, `cm`):** Measures talocrural dorsiflexion range and **Soleus/Achilles extensibility**. Optimal is **$10.0\text{–}14.0\text{ cm}$** with **$\le 1.0\text{ cm}$** bilateral difference.
* **Clinical Balance (Enhance vs. Reduce):**
  * **When Ankle Dorsiflexion is Restricted (`ankle < 9.0 cm`):** The athlete cannot achieve an optimal positive shin angle during Zone A acceleration, forcing early heel lift, midfoot pronation collapse, or lumbar compensation. **Enhance** via talocrural posterior talar mobilization with movement (Mulligan MWM) and loaded eccentric knee-flexed (soleus) calf lowers.
  * **When Ankle Dorsiflexion is Hypermobile (`ankle > 16 cm` with Low RSI `< 2.0`):** Excessive joint laxity without muscular stiffness causes the heel to collapse to the track at touchdown ("amortization leak"). **Avoid passive calf stretching!** Focus exclusively on heavy isometric mid-range holds and fast-SSC pogo stiffness.

### 5.7 Modified Thomas Test (`thomas`, clinical note) — *Manual Assessment*
* **How the Therapist Scores & Applies It in SPRINTIQ:**
  * **Iliopsoas Tightness (Femur rests above horizontal table plane):** Restricts rear-side hip extension (`thTO > -15°`) and forces anterior pelvic tilt + lumbar hyperextension in Zone B/C.
  * **Rectus Femoris Tightness (Knee extends $< 80^\circ$ flexion when hip is extended):** Restricts swing-phase heel recovery (`swingKn < 115°`) and predisposes to proximal rectus femoris / AIIS strain during toe-off.
  * **TFL / IT Band Tightness (Femur abducts $> 15^\circ$ laterally):** Disrupts frontal-plane knee alignment (`kneeDev`) and pelvic control.

---

## Chapter 6: 7-Day Autonomic Recovery, Workload & Composite Readiness
*Code Reference: [weekSummary](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1387-L1391), [fusion](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1533-L1547) & [sprintIndex](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L2364-L2377)*

| Parameter | Code Key | Unit | Optimal Readiness Window | SPRINTIQ Clinical Warning Flag | Physiological / Autonomic System |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **7-Day Sprint Volume** | `sprintDist` | $\text{m}$ | $250\text{–}600\text{ m/week}$ ($\ge 6\text{ m/s}$) | Weekly spike $> +30\%$ vs baseline | Peripheral fast-twitch & tendon load |
| **Session-RPE Load** | `srpe` | $\text{AU}$ | $\text{RPE } (0\text{–}10) \times \text{Minutes}$ | Weekly duration/load spike $> +30\%$ | Global internal-external workload |
| **High-Intensity Time** | `hiMin` | $\text{min}$ | Minutes at $\ge 85\% \text{ HR}_{\max}$ | Unplanned surge without recovery days | Cardiorespiratory & glycolytic strain |
| **60-Second HR Recovery** | `hrr` | $\text{bpm}$ | Drop of $\ge 35\text{–}50\text{ bpm}$ in $60\text{ s}$ | Drop $< 25\text{ bpm}$ (vagal suppression) | Post-exercise parasympathetic reactivation |
| **Mean 7-Day Sleep** | `sleep` | $\text{h}$ | $8.0\text{–}9.5\text{ h/night}$ | $< 7.0\text{ h/night}$ | Growth hormone, tissue repair & CNS |
| **Heart Rate Variability** | `hrv` | $\text{ms}$ | At or above athlete's 7-day baseline | Last-3-day drop $> -10\%$ vs 7-day mean | Cardiac vagal tone (RMSSD / SDNN) |
| **Resting Heart Rate** | `rhr` | $\text{bpm}$ | $42\text{–}56\text{ bpm}$ (stable baseline) | Last-3-day rise $> +4\text{ bpm}$ vs 7-day mean | Sympathetic nervous system overdrive |

---

### 6.1 Acute 7-Day Sprint Volume (`sprintDist`, `m`) & Session-RPE Load (`srpe`, `AU`) — *Wearable / Manual*
* **Biomechanical & Tissue-Load Meaning:** SPRINTIQ automatically detects sprint efforts ($\ge 6.0\text{ m/s}$ for $\ge 2\text{ s}$) from 1 Hz GPS/FIT records ([actFromRecords](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1286-L1287)) and compares current 7-day duration and sprint distance against the previous 1–3 weeks (`durChange`, `sprintChange`).
* **SPRINTIQ Auto-Modulation Rule:** Whenever `durChange > 30%` or `sprintChange > 30%`, SPRINTIQ flags a **Rapid Load Increase** across the **Hamstring**, **Calf/Achilles**, and **Bone Stress** screening shields and automatically applies a **$25\%$ volume reduction (`volumeFactor = 0.75`)** to the generated 4-week training protocol ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1584)).
* **How to ENHANCE Chronic Sprint Tolerance:** Follow the **$\le 10\%$ weekly progression rule**, ensuring at least $\ge 48\text{ hours}$ between maximal velocity exposures (because Type II collagen synthesis and sarcomere micro-damage repair in the biceps femoris and Achilles tendon require $48\text{–}72\text{ h}$).
* **How to REDUCE Acute Overload Pre-Match:** Taper sprint volume by $40\%\text{–}50\%$ in the final $5\text{–}7\text{ days}$ prior to competition while keeping intensity at $95\%\text{–}98\%$ ($2\text{–}3$ short $20\text{–}30\text{ m}$ neural primers).

### 6.2 Heart Rate Variability (`hrv`, `ms`), Resting Heart Rate (`rhr`, `bpm`) & 60s HR Recovery (`hrr`, `bpm`) — *Wearable-Derived*
* **Physiological Meaning:**
  * **HRV (`RMSSD` on Garmin/WHOOP/Polar; `SDNN` on Apple Health):** Reflects beat-to-beat vagus nerve (parasympathetic) modulation of the sinoatrial node. **SPRINTIQ flags a 3-day rolling HRV drop $> 10\%$ below the 7-day mean** ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1538)).
  * **RHR (`bpm`):** **SPRINTIQ flags a 3-day rolling RHR elevation $> +4\text{ bpm}$ above the 7-day mean** ([index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1538)).
  * **Why Autonomic Suppression Affects Sprint Muscles:** Sympathetic overdrive and elevated circulating cortisol/catecholamines reduce **alpha-motor neuron excitability**, impair **intramuscular glycogen resynthesis**, and increase **resting muscle tone (hypertonicity)** in the hamstrings and calves—causing delayed neuromuscular firing during late-swing touchdown.
* **How to ENHANCE HRV & `hrr` / REDUCE Elevated `rhr`:**
  1. **Sleep Extension ($\ge 8.5\text{ h}$):** Each hour below $8.0\text{ h}$ deducts $12\text{ points}$ from SPRINTIQ's Readiness Domain Score (`rd -= (8 - w.sleep) * 12` in [index.html](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L2367)).
  2. **Grass Tempo Runs ($6\text{–}10 \times 100\text{ m}$ at $60\%\text{–}70\%$ effort, walk-back recovery):** Stimulates capillary perfusion, lymphatic clearance, and parasympathetic vagal tone without eccentric tendon damage.
  3. **Post-Session Down-Regulation:** $5\text{ min}$ of slow nasal cadence breathing ($4\text{ s}$ inhale / $6\text{ s}$ exhale) immediately post-track to accelerate `hrr`.

---

## Chapter 7: The 4 Biomechanical Scores, 5-Domain SPRINTIQ Index & 4 Clinical Tissue Shields
*Code Reference: [zoneScores](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L1609-L1613), [sprintIndex](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L2364-L2370) & [screening](file:///Users/sysonjose/Downloads/SPRINTIQ/index.html#L2372-L2377)*

To help a Sports Therapist explain how SPRINTIQ's composite scores work under the hood, here are the exact mathematical formulas used by the engine:

### 7.1 The Four Zone Biomechanical Scores (`0–100`)
1. **Posture & Trunk Score:**
   $$\text{Score}_{\text{Posture}} = \text{clamp}\left(100 - 6 \times \text{SD}_{\text{trunk}}\right)$$
   *Penalizes trunk angle instability/oscillation (`trunkSd`). A rock-steady trunk ($\text{SD} = 1.8^\circ$) scores $89/100$; an oscillating trunk ($\text{SD} = 6.0^\circ$) drops to $64/100$.*
2. **Lower-Limb Mechanics Score:**
   $$\text{Score}_{\text{Limb}} = \text{clamp}\left(100 - \max(0, \text{tdDist} - 0.25) \times 200 - \max(0, \text{knTD} - 35) \times 1.5\right)$$
   *Penalizes anterior overstriding (`tdDist > 0.25 m`, losing $2\text{ points}$ per centimeter ahead of $0.25\text{ m}$) and excessive knee flexion collapse at touchdown (`knTD > 35°`).*
3. **Stride & Rhythm Score:**
   $$\text{Score}_{\text{Rhythm}} = \text{clamp}\left(100 - |\text{Duty} - 0.50| \times 120 - (\text{fpsOk} ? 0 : 10)\right)$$
   *Rewards balanced contact-to-flight rhythm and high-speed $\ge 100\text{ fps}$ capture resolution.*
4. **Symmetry & Control Score:**
   $$\text{Score}_{\text{Symmetry}} = \text{clamp}\left(100 - 4 \times \max(\text{asymCt}, \text{asymStep})\right)$$
   *(Or in frontal view: $\text{clamp}(100 - 6 \times \max(0, \text{pelvicTiltRange} - 4))$).*

### 7.2 The 5-Domain SPRINTIQ Composite Index (`0–100`)
Shown on the **5-Axis Radar Pentagon** in the Sports Therapist Report and MY BODY LAB Flash Card 01:
1. **Mechanics Domain:** Mean of the 4 biomechanical scores across all analysed zones.
2. **Speed Maintenance Domain:** $\text{clamp}(100 - 8 \times \max(0, \text{ Drop}_{B \rightarrow C}\%))$ for speed or step frequency.
3. **Readiness Domain:** Starts at $100$; deducts $12\text{ pts}$ per hour of sleep below $8\text{ h}$, $2\text{ pts}$ per $1\%$ acute HRV drop, and $4\text{ pts}$ per $1\text{ bpm}$ acute RHR rise.
4. **Load Balance Domain:** $\text{clamp}(100 - 1.5 \times \max(0, |\Delta \text{Load}\%| - 10))$ (awards $100/100$ when weekly load change stays within the safe $\pm 10\%$ window).
5. **Strength Symmetry Domain:** $\text{clamp}(100 - 4 \times \max(0, \text{Mean Bilateral Asymmetry}\% - 5))$ across Nordic, Hip Extension, Hip Flexion, Calf Raise, and Single-Leg Hop tests (awards $100/100$ when mean asymmetry is $\le 5\%$).

### 7.3 The 4 Clinical Screening Shields
1. **Hamstring Strain Risk Shield (4 Factors):**
   * Foot lands $> 0.35\text{ m}$ ahead of hip (`Overstriding`)
   * Nordic hamstring force asymmetry $\ge 15\%$
   * 7-day sprint volume increase $> 30\%$
   * Previous hamstring injury in clinical history
2. **Calf / Achilles Load Risk Shield (3 Factors):**
   * Single-leg calf raise asymmetry $\ge 10\%$
   * Single-leg calf raise capacity $< 25\text{ reps}$
   * 7-day training duration increase $> 30\%$
3. **Bone Stress Risk Shield (3 Factors):**
   * Rapid weekly training/sprint load increase ($> 30\%$)
   * Mean 7-day sleep $< 7.0\text{ hours}$
   * Previous bone stress injury in history
4. **Lumbopelvic Control Shield (2 Factors):**
   * Large frontal pelvic tilt range ($> 10^\circ$)
   * High sagittal trunk-angle variability ($\text{SD} > 8^\circ$)

---

## Chapter 8: Clinical Consultation Scripts — How to Explain SPRINTIQ to Therapists, Coaches & Athletes

Use these ready-made clinical scripts during multidisciplinary staff meetings or athlete handovers (illustrated with SPRINTIQ's built-in Pre-Match Demo Sprinter, **Rohan Varghese**):

### 8.1 Therapist-to-Therapist Clinical Handover Script
> *"Colleagues, looking at our 100 m sprinter's SPRINTIQ Master Diagnostic Report, his macroscopic Samozino–Morin profile shows strong initial horizontal force capacity ($F_0 = 8.42\text{ N/kg}$, $RF_{\max} = 52.3\%$) and a peak velocity ceiling of $V_0 = 10.73\text{ m/s}$ in Zone B. However, when we fuse his 3-zone kinematics with his NordBord dynamometry, we see a classic **late-swing hamstring overload triad**:*
> 1. *In Zone B ($33\text{–}66\text{ m}$), his foot touches down **$0.37\text{ m}$ anterior to his center of mass** (`tdDist > 0.35 m` threshold), indicating mild anterior overstriding.*
> 2. *In Zone C ($66\text{–}100\text{ m}$), his **step frequency drops by $4.9\%$** ($4.68\text{ Hz} \rightarrow 4.45\text{ Hz}$) while his **contact time asymmetry widens from $4.3\%$ to $7.8\%$** (Right stance $106\text{ ms}$ vs. Left $98\text{ ms}$).*
> 3. *On physical testing, his **Right Nordic eccentric hamstring force is $378\text{ N}$ vs. Left $435\text{ N}$ ($13.1\%$ deficit)** following his prior right biceps femoris grade-1 strain 8 months ago.*
>
> *Because his 7-day sleep ($7.4\text{ h}$), HRV ($82\text{ ms}$), and acute load are stable, I have signed him off as **Cleared for Competition** with two mandatory directives: (1) Wicket runs at $1.95\text{ m}$ spacing in warm-up to bring touchdown under $\le 0.32\text{ m}$ ahead of COM, and (2) an eccentric Nordic + single-leg RDL micro-dose $48\text{ h}$ pre-match to close the $13\%$ right biceps femoris deficit."*

### 8.2 Therapist-to-Coach Sideline Translation Script
> *"Coach, his engine out of the blocks is firing at a high level—his $10\text{ m}$ ($1.74\text{ s}$) and horizontal push ($8.42\text{ N/kg}$) are right on target. The two places we can gain $0.10\text{–}0.15\text{ seconds}$ while protecting his right hamstring are between $40\text{ m}$ and $90\text{ m}$:*
> * *First, at top speed he's reaching his foot $5\text{ cm}$ too far out in front of his hips ($0.37\text{ m}$ instead of $\le 0.32\text{ m}$), which acts like tapping the brakes on every step.*
> * *Second, in the last $30\text{ m}$ his cadence drops nearly $5\%$ because his right hamstring fatigues faster than his left.*
> * *Let's keep wicket runs and dribble bleeds in his track warm-up to keep his foot striking right under his hips, and we'll add one extra set of right-side eccentric hamstring work in the gym."*

### 8.3 Therapist-to-Athlete ("MY BODY LAB" Flash Card) Script
> *"Look at your **MY BODY LAB Flash Card 03 and 05**:*
> * *Your superpower is your **1st-gear engine push ($8.42\text{ N/kg}$)** and your **ankle spring ($2.68\text{ RSI}$)**—you bounce off the track in just $0.094\text{ seconds}$!*
> * *See the red measurement on Card 03? At top speed, your foot is landing **$37\text{ cm}$ in front of your hips**. Reaching out in front puts the brakes on your speed and pulls hard on your right hamstring.*
> * *Your #1 job in warm-up today: when you hit the wickets, hit a sharp **Figure-4 shape** and hammer your foot **straight down underneath your hips** so you keep your full leg turnover all the way through the $100\text{ m}$ finish line!"*
