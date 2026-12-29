# 10 – Two-Button LED Control

One button raises an LED's brightness value and the other lowers it. A buzzer beeps at the top and bottom limits.

## Parts

- Arduino Uno or Nano
- 2 push buttons
- LED
- Active buzzer
- 2 resistors (10kΩ, pull-ups)
- Resistor for the LED (220–330Ω)

## Wiring

| Arduino | Connects to |
|---|---|
| D12 | Button 1, with a 10kΩ pull-up to 5V (other side to GND) |
| D6 | Button 2, with a 10kΩ pull-up to 5V (other side to GND) |
| D8 | LED, through a 220–330Ω resistor |
| D2 | Buzzer + |
| GND | LED short leg, buzzer − |

## Schematic

![Schematic](schematic.svg)

## How it works

1. The pull-up resistors keep each pin at 1. Pressing a button connects it to GND, so it reads 0.
2. Button 1 adds 5 to the brightness and button 2 subtracts 5.
3. Going past 255 or 0 beeps the buzzer and holds the value at the limit.

## Notes

- **D8 can't dim an LED.** On the Uno and Nano, `analogWrite` only dims on pins 3, 5, 6, 9, 10 and 11. On D8 the LED is off below 128 and fully on from 128. For smooth dimming, move the LED to D9 and set `ledPin = 9`.

## Check these first

- **A button always reads the same:** turn it 90°. Two of its legs are always connected to each other.
- **The button triggers by itself:** check the 10kΩ pull-up resistor.
- **Never wire a button straight between 5V and GND.** Pressing it would short the power.

Still stuck? See [Troubleshooting](../TROUBLESHOOTING.md).

## Other versions

| Sketch | What it does | Drawing |
|---|---|---|
| [pull-up-button](variants/pull-up-button/) | The LED is on while the button is pressed | [Schematic](variants/pull-up-button/schematic.svg) |
| [toggle-button](variants/toggle-button/) | Each press switches the LED on or off | [Schematic](variants/toggle-button/schematic.svg) |

## Photos

![The two buttons, buzzer and lit LED on an Arduino Uno](photos/10-led-lit.jpg)

_The two buttons, buzzer and lit LED on an Arduino Uno._
