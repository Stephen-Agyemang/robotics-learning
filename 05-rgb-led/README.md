# 05 – RGB LED Color Fade

Fades one RGB LED from green to red, then through blue, and around again. Based on the RGB LED sketch from the ELEGOO starter kit, with the fade directions corrected.

## Parts

- Arduino Uno or Nano
- RGB LED (common cathode)
- 3 resistors (220–330Ω)

## Wiring

| Arduino | Connects to |
|---|---|
| D3 | Blue leg, through a 220–330Ω resistor |
| D5 | Green leg, through a 220–330Ω resistor |
| D6 | Red leg, through a 220–330Ω resistor |
| GND | Longest leg (common cathode) |

## Schematic

![Schematic](schematic.svg)

## How it works

1. Pins 3, 5 and 6 support PWM, so `analogWrite` can set each color from 0 to 255.
2. Each `for` loop lowers one color while raising the next, one step every 10 ms.
3. The three loops fade green to red, green to blue, then blue to red.

## Notes

- The original code used `255 - value`, which counted in the wrong direction for this LED. Those lines are still there as comments.

## Check these first

- **Colors look reversed, or it's never fully off:** you may have a common anode LED. Its longest leg goes to 5V instead of GND, and the values work backwards.
- **One color is missing:** check that leg's resistor and pin.
- **Never skip the resistors.** Each color needs its own.

Still stuck? See [Troubleshooting](../TROUBLESHOOTING.md).
