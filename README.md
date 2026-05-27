# RC Cars — Three Projects

Three Arduino RC car builds, each in its own folder.

## Projects

### 1-IR-Remote
Remote-controlled car using an IR remote and IRremote library. Point the remote at the receiver and press directional buttons to drive.

**Hardware:** L298N motor driver, IR receiver (pin D5), motors on IN1-IN4 (D8-D11).

### 2-Bluetooth
RC car controlled over Bluetooth via the HC-05 module. Send single-character commands from a phone app or serial terminal.

**Hardware:** HC-05 on pins 0/1 (UART), L298N on IN1-IN4 (D8-D11).
**Commands:** `F` forward · `B` backward · `L` left · `R` right · `S` stop · auto-stops after 7s.

### 3-Autonomous
Obstacle-avoidance car using an ultrasonic sensor and servo. Scans left/right and picks the clearer direction automatically.

**Hardware:** HC-SR04 (TRIG=D4, ECHO=D3), servo on D6, L298N for motors.

## Libraries Needed
- IRremote (for project 1)
- SoftwareSerial (for project 2)
- Servo (for project 3)

Install via Arduino IDE → Sketch → Include Library → Manage Libraries.
