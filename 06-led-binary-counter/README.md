# 06 – LED Binary Counter

Counts from 0 to 15 in binary on four LEDs. A fifth LED turns on after the first full count.

## Parts

- Arduino Uno or Nano
- 5 LEDs
- 5 resistors (220–330Ω)

## Wiring

| Arduino | Connects to |
|---|---|
| D2 | LED for the 8s place |
| D3 | LED for the 4s place |
| D4 | LED for the 2s place |
| D5 | LED for the 1s place |
| D6 | Extra LED |
| GND | All LED short legs |

## Schematic

![Schematic](schematic.svg)

## How it works

1. Each LED is one binary digit: on is 1, off is 0.
2. The code sets all four LEDs for each number, then waits 1.5 seconds.
3. After 15 (1111), the LED on D6 turns on and stays on, and the count starts over.

## Notes

- Each LED needs its own 220–330Ω resistor.

## Check these first

- **One LED never lights:** turn it around. The long leg goes toward the Arduino pin.
- **The count looks wrong:** the LEDs may be out of order. D2 is the 8s place and D5 is the 1s place.

Still stuck? See [Troubleshooting](../TROUBLESHOOTING.md).

## Photos

![Two of the LEDs lit during the count](photos/06-counting.jpg)

_Two of the LEDs lit during the count. This build uses an Arduino Uno._

![Another point in the count](photos/06-blue-leds-lit.jpg)

_Another point in the count._
