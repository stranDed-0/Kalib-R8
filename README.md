# Kalib-R8 🤖

Arduino Nano line-following robot with an 8-channel IR sensor array (HY-S301),
TB6612FNG motor driver, and PID control.

## Hardware

| Part | Role |
|------|------|
| Arduino Nano | Brain |
| HY-S301 8-channel IR array | Line detection |
| TB6612FNG | Dual H-bridge motor driver |
| N20 DC gear motors | Drive |
| DC-DC Buck converter | 5V regulation |
| Li-Po 7.4V battery | Power |

## Wiring

See `docs/pinout_wiring.txt` for the full pinout. Key connections:

- Sensors: A0–A7, enable on D4
- Motors: D5/D6/D7 (left), D9/D10/D11 (right), STBY on D8
- Finish LED: D13

## Getting Started

1. Open `code/Kalib-R8.ino` in the Arduino IDE.
2. Select **Tools → Board → Arduino Nano**, and the correct processor (ATmega328P).
3. Connect the Nano, upload the sketch.
4. Place the robot on a black line / white surface and power it on.

## Tuning (first-time line follower)

Start with `Kp` only. Increase it until the robot follows the line, then add
`Kd` to reduce oscillation on curves. Adjust `baseSpeed` for slower, more
stable tracking while you learn.

```
float Kp = 25;
float Kd = 12;
int  baseSpeed = 120;
```

## Sensor calibration

The sketch uses hard-coded `minVal` / `maxVal` per sensor. Calibrate these for
your floor and line by reading raw analog values on black and white, then
updating `code/Kalib-R8.ino`.

## License

Inspired by the open-source PID line-follower community. Adapted for Kalib-R8.
