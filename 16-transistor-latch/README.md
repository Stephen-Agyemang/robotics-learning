# 16 – Transistor Latch

Two NPN transistors remember which button was pressed last. One button turns on the red LED, the other turns on the blue LED, and the light stays on after you let go. There's no code: the Arduino only supplies 5V and GND.

I learned this from [Fun with Transistors](https://www.youtube.com/watch?v=5vRAACeebjI) by HackMakeMod, and made some changes of my own.

## Parts

- Arduino Uno or Nano (only for 5V and GND)
- 2 NPN transistors
- Red LED and blue LED
- 2 push buttons
- 4 resistors: 2 for the LEDs and 2 for the transistor bases

## Schematic

![Schematic](schematic.svg)

> **There may be mistakes here.** I traced this drawing from photos of my build, and the resistor values are typical ones. If something looks confusing, look up "transistor flip-flop circuit" or ask an AI assistant to walk you through it.

Check the datasheet for your transistor before wiring it, because the order of the legs varies.

## How it works

1. An NPN transistor is a switch. A small current into its base lets a larger current flow from its collector to its emitter.
2. Each transistor's base gets its current from the other transistor's collector, so when one is on, it holds the other one off.
3. Each LED sits next to a transistor. When the transistor is on, the current goes through it and the LED stays dark. When the transistor is off, the LED lights up.
4. Pressing a button connects one base to GND. That transistor turns off, so its LED lights and the other transistor turns on.
5. The circuit stays that way until the other button is pressed. This is a one-bit memory, also called a flip-flop.

## Check these first

- **Nothing works:** check the order of the transistor's legs (emitter, base, collector) in its datasheet. It isn't the same on every transistor.
- **Both LEDs stay on:** check the two resistors that cross from one transistor to the other.
- **Never connect a transistor's base straight to 5V.** It needs a resistor.

Still stuck? See [Troubleshooting](../TROUBLESHOOTING.md).

## Photos

![The red side is on](photos/16-red-side-on.jpg)

_The red side is on, with no button being pressed._

[Video: switching between red and blue](photos/16-latch-demo.mp4) (no sound)
