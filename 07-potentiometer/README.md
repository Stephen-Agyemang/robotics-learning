# 07 – Potentiometer and LEDs

Turning a knob decides which LED blinks: red at 3 volts or more, green at 3 volts or less.

## Parts

- Arduino Uno or Nano
- Potentiometer
- Red LED and green LED
- 2 resistors (220–330Ω)

## Wiring

| Arduino | Connects to |
|---|---|
| A2 | Potentiometer middle leg (outer legs to 5V and GND) |
| D9 | Red LED, through a 220–330Ω resistor |
| D6 | Green LED, through a 220–330Ω resistor |
| GND | Both LED short legs |

## Schematic

![Schematic](schematic.svg)

## How it works

1. `analogRead` gives 0 to 1023, which the code converts to 0 to 5 volts.
2. At 3 V or more, the red LED blinks 6 times.
3. At 3 V or less, the green LED blinks 6 times.
4. The voltage is printed to the Serial Monitor.

## Check these first

- **The reading never changes:** the middle leg goes to A2, and the outer legs go to 5V and GND.
- **The knob works backwards:** swap the two outer legs.
- **Never connect the middle leg to 5V or GND.** Turning the knob to one end could then short the power.

Still stuck? See [Troubleshooting](../TROUBLESHOOTING.md).

## Other versions

| Sketch | What it does | Drawing |
|---|---|---|
| [dimmer](variants/dimmer/) | The knob sets an LED's brightness | [Schematic](variants/dimmer/schematic.svg) |
| [while-loop](variants/while-loop/) | The LED stays on while the reading is above 1000 | [Schematic](variants/while-loop/schematic.svg) |

## Photos

![The version with a red and a green LED](photos/07-two-leds.jpg)

_The version with a red and a green LED._

![An earlier version with only a red LED](photos/07-one-led.jpg)

_An earlier version with only a red LED._
