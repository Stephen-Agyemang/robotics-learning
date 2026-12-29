# 11 – Light-Controlled Servo

A servo moves to one of four angles depending on how bright the room is.

## Parts

- Arduino Uno or Nano
- Servo
- Photoresistor
- 10kΩ resistor

## Libraries

- Servo (Arduino)

## Wiring

| Arduino | Connects to |
|---|---|
| A0 | The point where the photoresistor and 10kΩ resistor meet |
| D8 | Servo signal wire |
| 5V | Photoresistor's other leg, servo + |
| GND | 10kΩ resistor's other leg, servo − |

## Schematic

![Schematic](schematic.svg)

## How it works

1. Read the light level, from 0 to 1023.
2. Below 250: 45°. From 250 to 499: 90°. From 500 to 749: 135°. 750 and up: 180°.
3. Print the light level and a message, then wait 1 second.

## Check these first

- **The servo shakes or the board resets:** the servo is pulling too much power. Give it its own 5V supply and connect that supply's GND to the Arduino's GND.
- **The servo never moves:** check the light level in the Serial Monitor. It has to cross 250, 500 or 750 to change the angle.
- **Never force a servo by hand.** It can strip the gears.

Still stuck? See [Troubleshooting](../TROUBLESHOOTING.md).

## Other versions

| Sketch | What it does | Drawing |
|---|---|---|
| [type-an-angle](variants/type-an-angle/) | Type an angle in the Serial Monitor to move the servo. Set the line ending to "No Line Ending", or the servo goes back to 0 | [Schematic](variants/type-an-angle/schematic.svg) |

## Photos

![The servo and photoresistor on an Arduino Uno](photos/11-servo-and-photoresistor.jpg)

_The servo and photoresistor on an Arduino Uno._
