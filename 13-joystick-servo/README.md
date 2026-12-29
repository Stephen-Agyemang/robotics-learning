# 13 – Joystick-Controlled Servo

Moving a joystick left and right turns a servo. Pressing the joystick sounds a buzzer.

## Parts

- Arduino Uno or Nano
- Joystick module
- Servo
- Active buzzer

## Libraries

- Servo (Arduino)

## Wiring

| Arduino | Connects to |
|---|---|
| A0 | Joystick VRx |
| A1 | Joystick VRy |
| D2 | Joystick SW |
| D10 | Servo signal wire |
| D7 | Buzzer + |
| 5V | Joystick +5V, servo + |
| GND | Joystick GND, servo −, buzzer − |

## Schematic

![Schematic](schematic.svg)

## How it works

1. The X reading (0–1023) is converted to an angle (0–180°) and sent to the servo.
2. The button reads 0 when pressed, which turns the buzzer on.
3. X, Y and the button state are printed to the Serial Monitor.

## Notes

- The loop waits 1 second each time (`delayTime = 1000`). Lower it for faster movement.

## Check these first

- **The servo moves without you touching the joystick:** look at the X value in the Serial Monitor. It should sit near 512 when the stick is centered.
- **The servo shakes or the board resets:** give the servo its own 5V supply, with the grounds connected.
- **Never force a servo by hand.** It can strip the gears.

Still stuck? See [Troubleshooting](../TROUBLESHOOTING.md).

## Other versions

| Sketch | What it does | Drawing |
|---|---|---|
| [joystick-only](variants/joystick-only/) | Prints the joystick's X, Y and button values | [Schematic](variants/joystick-only/schematic.svg) |

## Photos

![The joystick and servo on an Arduino Uno](photos/13-joystick-and-servo.jpg)

_The joystick and servo on an Arduino Uno._

![Testing the joystick by itself](photos/13-joystick-only.jpg)

_Testing the joystick by itself._
