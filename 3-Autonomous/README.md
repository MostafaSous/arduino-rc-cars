# Autonomous Object Detection Car

Arduino car that drives forward autonomously and avoids obstacles using an HC-SR04 ultrasonic sensor mounted on a servo. When an obstacle is detected within 18 cm, it stops, reverses, then sweeps left and right to find the clearest path.

## Wiring
| Component | Pin |
|-----------|-----|
| HC-SR04 TRIG | D4 |
| HC-SR04 ECHO | D3 |
| Servo signal | D6 |
| L298N IN1 | D8 |
| L298N IN2 | D9 |
| L298N IN3 | D10 |
| L298N IN4 | D11 |

## Obstacle Avoidance Logic
1. Drive forward continuously
2. If distance ≤ 18 cm → stop → reverse briefly → stop
3. Sweep servo: center (90°) → left (30°) → right (150°)
4. Measure distance at each angle
5. Turn toward whichever side has more space

## Dependencies
- `Servo.h` (built into Arduino IDE)
