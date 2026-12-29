# 00 – Basics

The small practice sketches I started with. Each folder has one sketch.

| Sketch | What it does | Wiring | Drawing |
|---|---|---|---|
| [blink](blink/) | Blinks the built-in LED. Arduino's Blink example with a faster delay | None needed | – |
| [led-sequence](led-sequence/) | Blinks three LEDs one after another at different speeds | LEDs on D8, D5, D7 | [Schematic](led-sequence/schematic.svg) |
| [analog-write](analog-write/) | Sets an LED's brightness | LED on D9 | [Schematic](analog-write/schematic.svg) |
| [serial-printing](serial-printing/) | Adds two numbers and prints the result. Uses 115200 baud | None needed | – |
| [read-voltage](read-voltage/) | Reads a voltage and prints it. Keep it between 0 and 5V | A3 to the voltage you're measuring | – |
| [loops](loops/) | Counts to 10 with a `while` loop. The `for` loop version is in the comments | None needed | – |
| [serial-input](serial-input/) | Type a radius and get the circle's area | None needed | – |
| [reading-strings](reading-strings/) | Type red, green or blue to light that LED | LEDs on D12, D11, D10 | [Schematic](reading-strings/schematic.svg) |
| [hex-and-binary](hex-and-binary/) | Counts up in hex, binary and decimal | None needed | – |
| [stepper-example](stepper-example/) | Arduino's one-revolution stepper example, by Tom Igoe, with a slower speed | Motor driver on D8–D11 | [Schematic](stepper-example/schematic.svg) |

Each LED needs a 220–330Ω resistor, with its short leg to GND.

For `serial-input`, set the Serial Monitor's line ending to "No Line Ending". Otherwise it also calculates an extra area of 0.

Not working? See [Troubleshooting](../TROUBLESHOOTING.md).

## Photos

![A single LED](photos/00-single-led.jpg)

_A single LED on an Arduino Uno._

![Measuring voltage](photos/00-measuring-voltage.jpg)

_Measuring about 5V with a multimeter._

![Three LEDs chosen by typing a color](photos/00-reading-strings.jpg)

_`reading-strings`: typing "red" turns on the red LED._
