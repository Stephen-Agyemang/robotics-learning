# 04 – Heat Warning with Cooling Fan

A DHT11 sensor reads temperature and humidity and shows them on an LCD. When the temperature reaches 80°F, the LCD warns "TOO HOT! / Fan on soon...", then a DC fan turns on and the screen shows "Cooling down...". When the temperature drops below 78°F, the fan turns off.

The project went through three versions: a parallel LCD, then an I2C LCD with a stepper motor as a stand-in fan, then the final I2C LCD with a real DC fan.

## Parts

- Arduino Nano
- DHT11 temperature/humidity sensor
- 16x2 LCD with I2C backpack (PCF8574, address 0x27)
- ULN2003AN chip (16-pin)
- Small 2-wire DC fan motor
- Jumper wires

## Libraries

Install with Tools → Manage Libraries:

- **DHT sensor library** by Adafruit (it also asks to install Adafruit Unified Sensor; say yes)
- **LiquidCrystal I2C** by Frank de Brabander

## Wiring

| Nano | Connects to |
|---|---|
| D2 | DHT11 data (S) |
| D3 | ULN2003 pin 1 (IN1) |
| A4 | LCD SDA |
| A5 | LCD SCL |
| 5V / GND | + / − rails |
| VIN | Nothing |

| ULN2003 pin | Connects to |
|---|---|
| 1 (IN1) | Nano D3 |
| 8 (GND) | − rail |
| 9 (COM) | + rail |
| 16 (OUT1) | One fan wire |
| — | Other fan wire → + rail |

The DHT11's + and − go to the rails, and so do the LCD backpack's VCC and GND. Read the labels on each module, because pin order varies.

## Schematic

![Schematic](schematic.svg)

## How it works

1. Read humidity and temperature (°F). Skip any failed reading.
2. Below 80°F: show temperature and humidity.
3. At 80°F or above: show the warning for 2 seconds, turn the fan on, and show "Cooling down...".
4. Below 78°F: turn the fan off and go back to the normal display.
5. The 2-degree gap between `maxTemp` and `offTemp` stops the fan from flicking on and off around the threshold.

To demo at room temperature, set `maxTemp = 70;` and `offTemp = 68;`. Keep `offTemp` below `maxTemp`.

## Challenges and fixes

- **Junk characters on the LCD:** `lcd.println()` sends newline characters the LCD can't display. Fix: use `lcd.print()`.
- **Ran out of pins:** the parallel LCD used 6 pins. Fix: switched to an I2C LCD that only needs A4 and A5.
- **Stepper only buzzed (Version 2):** the 28BYJ-48 needs the pin order `in1, in3, in2, in4` in the Stepper setup.
- **DHT11 read "nan":** the sensor's data and power wires were swapped and a rail jumper went + to −, which burned it. Fix: replaced the DHT11 and checked pin labels before powering on.
- **LCD blinked:** `lcd.clear()` ran every loop. Fix: overwrite each line in place with trailing spaces.
- **Fan didn't spin:** the + wire and the fan wire were swapped between chip pins 16 and 9. Fix: pin 9 → +, pin 16 → fan.
- **Fan slower than on direct 5V:** the ULN2003 drops about 1V. Fine for a demo; a transistor or MOSFET gives full speed.
- **Fan kept flicking on and off:** `offTemp` was set higher than `maxTemp`. Fix: keep `offTemp` a couple of degrees lower.

Something else wrong? See [Troubleshooting](../TROUBLESHOOTING.md).

## Other versions

| Sketch | What it does | Drawing |
|---|---|---|
| [stepper-version](variants/stepper-version/) | Version 2, with a stepper motor as the fan. It turns on at 76°F | [Schematic](variants/stepper-version/schematic.svg) |

Version 1 is [project 15](../15-dht11-lcd/).

## Photos

![Version 3 showing the TOO HOT! warning at about 70°F, using the lower demo temperature](photos/04-v3-too-hot-warning.jpg)

_Version 3 showing the "TOO HOT!" warning at about 70°F, using the lower demo temperature._

![Version 3 working, with the fan spinning](photos/04-v3-fan-running.jpg)

_Version 3 working, with the fan spinning._

![Before the fix: the LCD says Cooling down](photos/04-v3-before-fix.jpg)

_Before the fix: the LCD says "Cooling down..." but the fan isn't spinning, because the wires on chip pins 9 and 16 were swapped._

![Version 3 showing the normal temperature and humidity display](photos/04-v3-temp-and-humidity.jpg)

_Version 3 showing the normal temperature and humidity display._

![Version 2, with a stepper motor standing in for the fan](photos/04-v2-stepper-cooling.jpg)

_Version 2, with a stepper motor standing in for the fan._

![The I2C backpack on the back of the LCD](photos/04-i2c-backpack.jpg)

_The I2C backpack on the back of the LCD._

![Version 1, with the parallel LCD](photos/04-v1-parallel-lcd.jpg)

_Version 1, with the parallel LCD, running on a 9V battery. A fan or stepper needs more than a 9V can comfortably give, so see [Making a project portable](../README.md#making-a-project-portable) for better options._
