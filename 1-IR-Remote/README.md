# RC Car — IR Remote Control

Arduino-based RC car controlled by an infrared remote. Uses the IRremote library to decode NEC-protocol signals and drive an L298N motor driver.

## Wiring
| Component | Pin |
|-----------|-----|
| IR receiver signal | D5 |
| L298N IN1 | D8 |
| L298N IN2 | D9 |
| L298N IN3 | D10 |
| L298N IN4 | D11 |

## IR Remote Codes
| Button | Raw Code | Action |
|--------|----------|--------|
| ↑ | `0xE718FF00` | Forward |
| → | `0xA55AFF00` | Right |
| ← | `0xF708FF00` | Left |
| ↓ | `0xAD52FF00` | Backward |
| OK | `0xE31CFF00` | Stop |

> These codes are specific to the remote used during development. If your remote doesn't work, open Serial Monitor at 9600 baud — the sketch prints the raw code of every button press so you can update the values.

## Dependencies
- [IRremote](https://github.com/Arduino-IRremote/Arduino-IRremote) library (install via Arduino Library Manager)
