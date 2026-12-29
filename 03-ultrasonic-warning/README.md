# 03 – Ultrasonic "Back Off" Warning

An ultrasonic sensor measures how far away something is. When a person or object gets within 10 cm, the LED changes, the buzzer sounds, and the LCD shows "YOU'RE TOO CLOSE / PLEASE BACK OFF!". Otherwise the LCD shows the live distance in meters.

## Parts

- Arduino Nano
- HC-SR04 ultrasonic sensor
- 16x2 LCD (parallel, 16-pin)
- 10kΩ potentiometer (LCD contrast)
- 220Ω resistor (LCD backlight)
- Red LED + resistor
- Active buzzer
- Two breadboards joined by + and − rail jumpers

## Wiring

| Nano | Connects to |
|---|---|
| D12 | Sensor Trig |
| D11 | Sensor Echo |
| D9 | Buzzer + (longer leg) |
| D8 | LED short leg, through a resistor (long leg → + rail) |
| D7 | LCD pin 4 (RS) |
| D6 | LCD pin 6 (E) |
| D5 | LCD pin 11 (D4) |
| D4 | LCD pin 12 (D5) |
| D3 | LCD pin 13 (D6) |
| D2 | LCD pin 14 (D7) |
| 5V / GND | + / − rails |

| LCD pin | Connects to |
|---|---|
| 1 VSS | − rail |
| 2 VDD | + rail |
| 3 V0 | Potentiometer middle leg (outer legs to + and −) |
| 5 RW | − rail |
| 7–10 | Nothing (4-bit mode) |
| 15 A | + rail through 220Ω |
| 16 K | − rail |

The sensor's VCC and GND go to the + and − rails. The buzzer's − goes to the − rail.

The LCD's data pins are labeled D4–D7, but they are not the Nano's D4–D7. Follow the pin numbers in the table.

## Schematic

![Schematic](schematic.svg)

## How it works

1. Trig sends a 10 µs pulse, and Echo reports how long the sound took to bounce back.
2. Travel time → inches → meters.
3. Within 0.1 m: the LED switches, the buzzer sounds, and the LCD and Serial Monitor show the warning.
4. Otherwise: the LCD shows "Distance:" and the value in meters.

## Challenges and fixes

- **Pin conflict:** the LED was on D7, which is also the LCD's RS pin. The LCD went blank and the LED flickered. Fix: moved the LED to D8.
- **Sensor always read 0 µs:** `pulseIn` timed out because the sensor wasn't powered or Trig/Echo were in the wrong rows. Fix: checked the sensor's 5V/GND and its Trig/Echo pins.
- **Burned an LCD and a Nano:** a jumper connected a + rail to a − rail. Fix: always connect red line to red line, blue to blue, and check for shorts before powering on.
- **Upload errors ("not in sync", "device not configured"):** caused by the damaged board and power problems. Fix: tested the Nano alone off the breadboard, then replaced it.
- **LCD flickered:** `lcd.clear()` ran every 25 ms. Fix: raised the delay to 250 ms.
- **Messages cut off:** a 16x2 LCD shows 16 characters per line. "YOU'RE TOO CLOSE!" and "PLEASE BACK OFF!!" are 17, so the last "!" doesn't show.

Something else wrong? See [Troubleshooting](../TROUBLESHOOTING.md).

## Notes

- The LED is wired to the + rail, so `LOW` turns it on. If you wire it D8 → resistor → LED → GND instead, swap `HIGH` and `LOW` in the code.
- For a passive buzzer, use `tone(buzzerPin, 1000);` and `noTone(buzzerPin);` instead of `digitalWrite`.

## Other versions

| Sketch | What it does | Drawing |
|---|---|---|
| [sensor-and-led](variants/sensor-and-led/) | First version, with only the sensor and LED | [Schematic](variants/sensor-and-led/schematic.svg) |

## Photos

![The warning on the LCD with the LED lit](photos/03-final-warning.jpg)

_The warning on the LCD with the LED lit. The buzzer was added after this photo._

![First version: only the sensor and LED, powered by a 9V battery](photos/03-sensor-and-led.jpg)

_First version: only the sensor and LED, powered by a 9V battery._

[Video: the LED reacting to a hand](photos/03-led-reacts-to-hand.mp4) (first version, no sound)

![The sensor board and the LCD board before I joined them](photos/03-before-joining-boards.jpg)

_The sensor board and the LCD board before I joined them._

![Adding the LCD: the backlight is on, but there's no text yet](photos/03-adding-the-lcd.jpg)

_Adding the LCD: the backlight is on, but there's no text yet._
