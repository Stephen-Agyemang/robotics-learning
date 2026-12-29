# 14 – Shift Register LEDs

Controls eight LEDs with only three Arduino pins by using a shift register. The LEDs swap between two alternating patterns.

## Parts

- Arduino Uno or Nano
- Shift register (74HC595)
- 8 LEDs
- 8 resistors (220–330Ω)

## Wiring

| Arduino | Connects to |
|---|---|
| D12 | Chip pin 14 (data) |
| D11 | Chip pin 12 (latch) |
| D9 | Chip pin 11 (clock) |
| 5V | Chip pins 16 and 10 |
| GND | Chip pins 8 and 13, all LED short legs |

## Schematic

![Schematic](schematic.svg)

## How it works

1. Pull the latch low, send 8 bits with `shiftOut`, then pull the latch high to show them.
2. The first pattern is `10101010`.
3. Subtracting it from `11111111` flips every bit, so the LEDs swap every 100 ms.

## Notes

- Chip outputs Q0–Q7 (pins 15 and 1–7) each go to an LED through a 220–330Ω resistor.
- The commented-out lines are experiments with shifting bits left and right.

## Check these first

- **Nothing lights up:** check chip pins 16 and 10 (5V) and pins 8 and 13 (GND).
- **The LEDs look random:** the data, latch and clock wires may be swapped.
- **Never put the chip in backwards.** The notch marks the end with pins 1 and 16. Backwards, it can overheat.

Still stuck? See [Troubleshooting](../TROUBLESHOOTING.md).

## Photos

![The eight LEDs showing one of the alternating patterns](photos/14-alternating-leds.jpg)

_The eight LEDs showing one of the alternating patterns._

[Video: the LEDs alternating](photos/14-alternating-leds.mp4) (no sound)

![A view of the chip and its wiring](photos/14-chip-and-leds.jpg)

_A view of the chip and its wiring._
