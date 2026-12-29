# 09 – Photoresistor LEDs

A light sensor picks the LED: green when it's bright, red when it's dark.

## Parts

- Arduino Uno or Nano
- Photoresistor
- Red LED and green LED
- 2 resistors (220–330Ω)
- 10kΩ resistor (for the photoresistor)

## Wiring

| Arduino | Connects to |
|---|---|
| A0 | The point where the photoresistor and 10kΩ resistor meet |
| 5V | Photoresistor's other leg |
| GND | 10kΩ resistor's other leg, both LED short legs |
| D6 | Green LED, through a 220–330Ω resistor |
| D7 | Red LED, through a 220–330Ω resistor |

## Schematic

![Schematic](schematic.svg)

## How it works

1. More light lowers the photoresistor's resistance, so the reading on A0 goes up.
2. Above 500, the green LED is on.
3. Below 500, the red LED is on.

## Notes

- The right threshold depends on your room and resistor. Watch the Serial Monitor and change 500 to suit.

## Check these first

- **The same LED is always on:** open the Serial Monitor, cover the sensor, and see what the numbers do. Then change 500 to a number in between.
- **The reading barely moves:** check the 10kΩ resistor. Without it, the sensor can't give a useful reading.

Still stuck? See [Troubleshooting](../TROUBLESHOOTING.md).

## Other versions

| Sketch | What it does | Drawing |
|---|---|---|
| [light-buzzer](variants/light-buzzer/) | Light level changes the pitch of a passive buzzer. Readings below about 156 make the delay negative, so the sound can stop in the dark | [Schematic](variants/light-buzzer/schematic.svg) |

## Photos

![The red LED on](photos/09-dark-red-led.jpg)

_The red LED on. This build uses an Arduino Uno._
