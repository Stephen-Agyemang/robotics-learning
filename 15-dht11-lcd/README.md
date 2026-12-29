# 15 – DHT11 with LCD

Shows temperature and humidity on an LCD. This grew into [project 04](../04-heat-warning-fan/).

## Parts

- Arduino Uno or Nano
- DHT11 temperature/humidity sensor
- 16x2 LCD (parallel, 16-pin)
- 10kΩ potentiometer (LCD contrast)
- 220Ω resistor (LCD backlight)

## Libraries

- **DHT sensor library** by Adafruit (say yes when it asks to install Adafruit Unified Sensor)
- LiquidCrystal (Arduino)

## Wiring

| Arduino | Connects to |
|---|---|
| D2 | DHT11 data (S) |
| D7 | LCD pin 4 (RS) |
| D8 | LCD pin 6 (E) |
| D9–D12 | LCD pins 11–14 (D4–D7) |
| 5V | DHT11 +, LCD pin 2, LCD pin 15 through 220Ω |
| GND | DHT11 −, LCD pins 1, 5 and 16 |

## Schematic

![Schematic](schematic.svg)

## How it works

1. Read humidity and temperature.
2. Show the temperature in °F on the first line and humidity on the second.
3. Print the same values to the Serial Monitor.

## Notes

- The odd characters after the temperature come from `lcd.println()`, which sends newline characters the LCD can't show. Use `lcd.print()` instead.
- LCD pin 3 goes to the potentiometer's middle leg. Its outer legs go to 5V and GND.

## Check these first

- **The LCD is lit but blank, or shows solid boxes:** turn the contrast knob first, then check the RS and E wires.
- **The sensor reads "nan":** check its data wire, and that the library is set to DHT11.
- **Never guess the DHT11's pin order.** It varies between modules, and swapping + and − can burn the sensor.

Still stuck? See [Troubleshooting](../TROUBLESHOOTING.md).

## Other versions

| Sketch | What it does | Drawing |
|---|---|---|
| [serial-only](variants/serial-only/) | Prints the DHT11 readings without an LCD | [Schematic](variants/serial-only/schematic.svg) |

## Photos

![Temperature and humidity on the LCD, running on an Arduino Nano](photos/15-temp-and-humidity.jpg)

_Temperature and humidity on the LCD, running on an Arduino Nano. The Uno beside it isn't connected._

![Testing the LCD with "Hello World"](photos/15-lcd-hello-world.jpg)

_Testing the LCD with "Hello World"._

![Testing the DHT11 by itself on an Arduino Uno](photos/15-dht11-only.jpg)

_Testing the DHT11 by itself on an Arduino Uno._
