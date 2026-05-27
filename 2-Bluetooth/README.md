# Bluetooth RC Car

Arduino RC car controlled over Bluetooth via an HC-05 module. Send single-character commands from any Bluetooth serial app to drive the car.

## Wiring
| Component | Pin |
|-----------|-----|
| HC-05 TX → Arduino RX | D0 |
| HC-05 RX → Arduino TX | D1 |
| L298N IN1 | D8 |
| L298N IN2 | D9 |
| L298N IN3 | D10 |
| L298N IN4 | D11 |

> The HC-05 shares the hardware UART (pins 0/1). Disconnect it before uploading new code.

## Commands
| Character | Action |
|-----------|--------|
| `F` | Forward |
| `B` | Backward |
| `L` | Left (tank turn) |
| `R` | Right (tank turn) |
| `S` | Stop |

Any other character also stops the car.

## Safety
The car auto-stops after **7 seconds** with no new command (`IDLE_STOP_MS`). This prevents the car from running away if the Bluetooth connection drops.

## Baud Rate
HC-05 default: **9600**. Change `BT_BAUD` if your module is configured differently.
