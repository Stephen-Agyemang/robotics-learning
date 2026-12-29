# 12 – Water Sensor and Servo

When the sensor detects water, a servo sweeps to 180° and back.

## Parts

- Arduino Uno or Nano
- Water level sensor
- Servo

## Libraries

- Servo (Arduino)

## Wiring

| Arduino | Connects to |
|---|---|
| A0 | Sensor signal (S) |
| D9 | Servo signal wire |
| 5V | Sensor +, servo + |
| GND | Sensor −, servo − |

## Schematic

![Schematic](schematic.svg)

## How it works

1. Read the sensor and scale the reading to 0–180.
2. At 30 or more, sweep the servo from 0° to 180° and back.
3. Below 30, keep the servo at 0°.

## Notes

- Some comments in the code say 50, but the threshold it uses is 30.

## Check these first

- **The servo never moves:** check the sensor's reading in the Serial Monitor, and lower the threshold if it stays under 30.
- **The servo shakes or the board resets:** give the servo its own 5V supply, with the grounds connected.
- **Never let water reach the Arduino, the breadboard or the top of the sensor.** Only the striped part of the sensor should get wet.

Still stuck? See [Troubleshooting](../TROUBLESHOOTING.md).

## Photos

![The sensor in a cup of water](photos/12-sensor-in-water.jpg)

_The sensor in a cup of water. The two LEDs in this photo aren't used by this sketch._
