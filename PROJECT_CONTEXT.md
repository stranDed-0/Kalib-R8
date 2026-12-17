# Project Context: Kalib-R8
**Last Updated:** 2026-12-18 | **Session:** #1

## 🎯 Current Objective
> Build and tune a first line-following robot: Arduino Nano + HY-S301 8-channel IR array + TB6612FNG motor driver, PID-controlled.

## 🏗 System Architecture (High-Level)
```
Battery → Buck Converter (5V) → Arduino Nano + Sensors + Motor Driver
                              → TB6612FNG → 2x N20 DC Gear Motors
Arduino Nano ← A0..A7 ← HY-S301 8-channel IR sensor array (line detection)
Arduino Nano → D4 → IR Sensor Enable
Arduino Nano → D13 → Finish LED
```

## 📂 Critical File Map
| Domain | Key Files | Purpose |
|--------|-----------|---------|
| Firmware | `code/Kalib-R8.ino` | Main Arduino sketch (PID line follow, calibrated) |
| Wiring | `docs/pinout_wiring.txt` | Nano → TB6612FNG → HY-S301 → power |
| Parts | `docs/components.txt` | BOM / component list |
| Overview | `README.md` | Build & tuning guide |

## ⚡ Active Decisions (from DECISIONS_LOG.md)
- **2026-12-17**: TB6612FNG motor driver (user confirmed part marking, was a typo in notes)
- **2026-12-17**: PID control with weighted sensor averaging `{-3,-2,-1,-0.5,0.5,1,2,3}`
- **2026-12-17**: Buck converter regulated 5V to Nano + sensors; motors run straight from battery
- **2026-12-18**: Sensor calibration — minVal=700, maxVal=860 (white ~850, black ~613-800 observed on Serial Monitor)

## 🔴 Open Blockers (from BLOCKERS.md)
None active.

## 📋 Next 3 Tasks (from TASK_QUEUE.md)
1. [x] **T-001** Wire up Nano → TB6612FNG → motors + HY-S301 per pinout — DONE
2. [x] **T-002** Calibrate IR sensor min/max values and update sketch — DONE (minVal=700, maxVal=860)
3. [ ] **T-003** Tune Kp/Kd/baseSpeed for stable line following

## 🛠 Skills & Tools Active
- Arduino IDE → flash sketch to Nano
- GitHub → https://github.com/stranDed-0/Kalib-R8 (branch: master)
