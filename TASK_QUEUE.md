# Task Queue — Kalib-R8

## 🔥 Critical Path (This Session)
- [x] **T-001** Wire up Nano → TB6612FNG → motors + HY-S301 per `docs/pinout_wiring.txt`
  - Owner: me | Skill: none | Depends: —
  - Notes: D5/D6/D7 left motor, D9/D10/D11 right motor, STBY D8, sensors A0-A7, enable D4 — DONE
- [x] **T-002** Calibrate IR sensor min/max values and update `code/Kalib-R8.ino`
  - Owner: me | Skill: none | Depends: T-001
  - Notes: Read raw analog on black line vs white surface, update minVal[]/maxVal[] — DONE (minVal=700, maxVal=860)
- [ ] **T-003** Tune Kp/Kd/baseSpeed for stable line following
  - Owner: me | Skill: none | Depends: T-002
  - Notes: Start Kp only, add Kd to dampen oscillation, lower baseSpeed while learning. Current: Kp=25, Kd=12, baseSpeed=120

## 📦 Backlog (Prioritized)
- [ ] **T-010** Add junction/turn handling testing on a printed track
- [ ] **T-011** Add finish-box detection LED confirmation
- [ ] **T-012** 3D print or laser-cut chassis mount for sensor array

## ✅ Done (Last 5)
- [x] **T-000** Project setup: Kalib-R8 folder, git init, starter code from open-source PID line follower — 2026-12-17
- [x] **T-001** Wiring complete per `docs/pinout_wiring.txt` — 2026-12-18
- [x] **T-002** Sensor calibration complete — minVal=700, maxVal=860 — 2026-12-18
