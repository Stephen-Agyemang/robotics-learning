# 17 – Transistor Blinker with Memory

Two transistor circuits working together, with no code. One remembers which button was pressed, and the other blinks two LEDs. The Arduino only supplies 5V and GND.

I learned this from [Fun with Transistors](https://www.youtube.com/watch?v=5vRAACeebjI) by HackMakeMod, and made some changes of my own.

## Parts

- Arduino Uno or Nano (only for 5V and GND)
- NPN transistors
- Photoresistor
- 3 white LEDs and 1 yellow LED
- 2 push buttons
- Diode
- Capacitor
- Resistors

## Schematic

![Schematic](schematic.svg)

> **There may be mistakes here.** I traced this drawing from photos of my build, and the resistor values are typical ones. If something looks confusing, look up "transistor flip-flop and blinker circuit" or ask an AI assistant to walk you through it.

The capacitor and the resistor marked "Timing" set the blinking speed. I didn't write down their values, so try a few: a bigger capacitor blinks slower. If yours is electrolytic, its + leg should go on the yellow LED's side. I worked that out from the drawing, not the build, so double-check it.

## What it does

1. On the left, the buttons switch between two white LEDs. The one you picked stays on after you let go, like the [transistor latch](../16-transistor-latch/).
2. On the right, a white and a yellow LED take turns blinking, about once a second.
3. The left side controls the right side. With one white LED on, the right side blinks. With the other on, the blinking stops and the right side stays white. The diode connects the two halves.
4. The light sensor is wired across Button 1. In bright enough light, it should act as if Button 1 is being held down, so Button 2 can't switch the circuit for good. In the dark, both buttons work normally.

## Check these first

- **Build it in two halves.** Get the buttons working on the left and the blinking working on the right, then join them with the diode.
- **It doesn't blink:** check the capacitor and the order of the transistors' legs.
- **The diode does nothing:** it may be backwards. The striped end goes toward the button side.
- **Never put an electrolytic capacitor in backwards.** The stripe marks its negative leg.

Still stuck? See [Troubleshooting](../TROUBLESHOOTING.md).

## Photos

![Two white LEDs on](photos/17-two-white-leds.jpg)

_Blinking stopped: the right side stays white._

![The yellow LED on](photos/17-yellow-led-on.jpg)

_Blinking: the yellow LED's turn._

[Video: starting and stopping the blinking](photos/17-demo.mp4) (no sound)
