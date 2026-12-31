# 03 – Ultrasonic "Back Off" Warning

An ultrasonic sensor measures how far away something is. When a person or object gets within 10 cm, the LED changes, the buzzer sounds, and the LCD shows "YOU'RE TOO CLOSE / PLEASE BACK OFF!". Otherwise the LCD shows the live distance in meters. A push button turns the whole system on and off.

## Parts

- Arduino Nano
- HC-SR04 ultrasonic sensor
- 16x2 LCD (parallel, 16-pin)
- 10kΩ potentiometer (LCD contrast)
- 220Ω resistor (LCD backlight)
- Red LED + resistor
- Active buzzer
- Push button
- Two breadboards joined by + and − rail jumpers

## Wiring

| Nano | Connects to |
|---|---|
| D12 | Push button (other side to the − rail) |
| D11 | Sensor Trig |
| D10 | Sensor Echo |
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
5. Each press of the button switches the system off or back on. While it's off, the sensor stops measuring, the LED and buzzer stay off, and the LCD shows "System Down NOW / Back off still!!".
6. While it waits between readings, the code checks the button every 10 ms instead of once per loop, so short presses are much less likely to be missed.

## Challenges and fixes

- **Pin conflict:** the LED was on D7, which is also the LCD's RS pin. The LCD went blank and the LED flickered. Fix: moved the LED to D8.
- **Sensor always read 0 µs:** `pulseIn` timed out because the sensor wasn't powered or Trig/Echo were in the wrong rows. Fix: checked the sensor's 5V/GND and its Trig/Echo pins.
- **Burned an LCD and a Nano:** a jumper connected a + rail to a − rail. Fix: always connect red line to red line, blue to blue, and check for shorts before powering on.
- **Upload errors ("not in sync", "device not configured"):** caused by the damaged board and power problems. Fix: tested the Nano alone off the breadboard, then replaced it.
- **LCD flickered:** `lcd.clear()` ran every 25 ms. Fix: raised the delay to 250 ms.
- **Messages cut off:** a 16x2 LCD shows 16 characters per line. "YOU'RE TOO CLOSE!" and "PLEASE BACK OFF!!" are 17, so the last "!" doesn't show.

Something else wrong? See [Troubleshooting](../TROUBLESHOOTING.md).

## Notes

- The button needs no resistor. `INPUT_PULLUP` uses the Nano's built-in one, so the pin reads 1 normally and 0 when pressed.
- The LED is wired to the + rail, so `LOW` turns it on. If you wire it D8 → resistor → LED → GND instead, swap `HIGH` and `LOW` in the code.
- For a passive buzzer, use `tone(buzzerPin, 1000);` and `noTone(buzzerPin);` instead of `digitalWrite`.
- The 9V battery in the first-version photo was fine for only the sensor and LED. With the LCD and buzzer added, it runs down faster. See [Making a project portable](../README.md#making-a-project-portable) for better options.

## Other versions

| Sketch | What it does | Drawing |
|---|---|---|
| [no-button](variants/no-button/) | The same warning system without the on/off button | [Schematic](variants/no-button/schematic.svg) |
| [sensor-and-led](variants/sensor-and-led/) | First version, with only the sensor and LED (Trig on D12, Echo on D11) | [Schematic](variants/sensor-and-led/schematic.svg) |

## Photos

![Too close: the warning on the LCD with the red LED lit](photos/03-button-version-warning.jpg)

_Too close: the warning on the LCD with the red LED lit._

![Nothing too close: the LCD shows the distance](photos/03-button-version-distance.jpg)

_Nothing too close: the LCD shows the distance._

![Switched off with the button](photos/03-button-version-system-off.jpg)

_Switched off with the button._

[Video: turning the system on with the button, then setting off the warning](photos/03-button-demo.mp4)

### Earlier versions

These were taken before I added the button, so the wiring is different.

![The warning on the LCD with the LED lit](photos/03-final-warning.jpg)

_The warning on the LCD with the LED lit. The buzzer was added after this photo._

![First version: only the sensor and LED, powered by a 9V battery](photos/03-sensor-and-led.jpg)

_First version: only the sensor and LED, powered by a 9V battery._

[Video: the LED reacting to a hand](photos/03-led-reacts-to-hand.mp4) (first version, no sound)

![The sensor board and the LCD board before I joined them](photos/03-before-joining-boards.jpg)

_The sensor board and the LCD board before I joined them._

![Adding the LCD: the backlight is on, but there's no text yet](photos/03-adding-the-lcd.jpg)

_Adding the LCD: the backlight is on, but there's no text yet._
