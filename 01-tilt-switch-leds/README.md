# 01 – Tilt Switch LEDs

A tilt switch controls two LEDs. When the switch is tilted, the red LED blinks. When it's upright, the green LED blinks.

## Parts

- Arduino Uno or Nano
- Tilt switch
- Red LED and green LED
- 2 resistors (220Ω)
- Jumper wires

## Wiring

| Nano | Connects to |
|---|---|
| D2 | Tilt switch leg 1 (other leg → GND) |
| D6 | Red LED long leg, through a 220Ω resistor |
| D7 | Green LED long leg, through a 220Ω resistor |
| GND | Both LED short legs, tilt switch leg 2 |

`digitalWrite(tiltPin, HIGH)` after `pinMode(tiltPin, INPUT)` turns on the internal pull-up resistor, so the pin reads 1 when the switch is open (tilted) and 0 when it's closed (upright). `pinMode(tiltPin, INPUT_PULLUP)` does the same thing in one line.

## Schematic

![Schematic](schematic.svg)

## How it works

1. Read the tilt switch.
2. Tilted (1): red LED on for 100 ms, then off for 100 ms.
3. Upright (0): green LED on for 100 ms, then off for 100 ms.
4. Print the reading to the Serial Monitor.

## Challenges and fixes

- **LEDs flickered instead of blinking:** the first version turned the LED off with no delay after it, so it was only off for an instant. Fix: add a `delay` after turning it off.
- **Both LEDs looked active at once:** the code always turns one LED off before blinking the other, so this comes from the hardware. Either the switch reading is bouncing between 0 and 1 (check the Serial Monitor), or an LED is wired to 5V instead of GND.

Something else wrong? See [Troubleshooting](../TROUBLESHOOTING.md).

## Photos

![Red LED lit, with the tilt switch on the right side of the breadboard](photos/01-red-led-lit.jpg)

_Red LED lit, with the tilt switch on the right side of the breadboard. This build uses an Arduino Uno._
