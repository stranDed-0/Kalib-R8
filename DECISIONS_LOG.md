# Decisions Log — Kalib-R8

## 2026-12-17 | TB6612FNG motor driver confirmed
**Context:** User noted part marking "TB717A36612FNG" was a typo; it's a TB6612FNG dual H-bridge.
**Options:** TB6612FNG, L298N, DRV8833
**Decision:** TB6612FNG — matches recommended open-source pinout and code
**Rationale:** Already integrated in starter code, dual H-bridge, standby pin for power saving
**Revisit:** If driver behaves differently than expected

## 2026-12-17 | PID control with weighted sensor averaging
**Context:** Need line-following control algorithm for 8-sensor array.
**Options:** Simple if/else steering, PID with weighted average, PID with encoders
**Decision:** PID with weighted average `{-3,-2,-1,-0.5,0.5,1,2,3}`, no encoders
**Rationale:** First line follower — keep it simple, encoders add complexity not needed yet
**Revisit:** Add encoders if precision becomes an issue

## 2026-12-17 | Power architecture
**Context:** How to power Nano, sensors, and motors from one battery.
**Options:** All from buck 5V, motors direct from battery + buck for logic/sensors
**Decision:** Buck 5V → Nano + sensors + driver Vcc; battery direct → driver VM (motor power)
**Rationale:** Motors draw too much current for Nano 5V rail; keeps logic clean
**Revisit:** If brownouts occur under motor load

## 2026-12-18 | Sensor calibration values
**Context:** Need to set minVal[]/maxVal[] for the HY-S301 8-channel IR array mapping.
**Options:** Use placeholder values from template, measure per-sensor, use uniform values
**Decision:** Uniform calibration — minVal=700, maxVal=860 for all 8 sensors
**Rationale:** Serial Monitor showed white surface ~840-860, black line dips to ~613-800. Uniform values provide good margin across all sensors for first test run.
**Revisit:** Per-sensor calibration if line detection is inconsistent on specific sensors
