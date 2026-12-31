# 02 – DC Motor with ULN2003 and Tilt Switch

A tilt switch turns a small 2-wire DC fan motor on and off: it spins while the switch is upright and stops when it's tilted. The Arduino can't power a motor from its pins, so a ULN2003AN chip switches the motor's power and the Arduino only sends the speed signal.

## Parts

- Arduino Uno or Nano
- Tilt switch
- ULN2003AN chip (16-pin)
- Small DC motor with fan blade (3–6V)
- 9V battery + Elegoo power module (set to 5V), or USB power
- Jumper wires

## Wiring

Place the chip across the breadboard's center gap with the notch facing left. Pins 1–8 run along the bottom from left to right, and pins 9–16 run along the top from right to left.

```
        16  15  14  13  12  11  10   9
       ┌─────────────────────────────┐
 notch ◖          ULN2003AN          │
       └─────────────────────────────┘
         1   2   3   4   5   6   7   8
```

| ULN2003 pin | Connects to |
|---|---|
| 1 (IN1) | Nano D5 (PWM) |
| 8 (GND) | − rail |
| 9 (COM) | + rail |
| 16 (OUT1) | One motor wire |
| — | Other motor wire → + rail |

The tilt switch goes between Nano D2 and GND. The code turns on D2's internal pull-up resistor.

The Nano's GND, the power module's − and chip pin 8 must all share the same − rail.

## Schematic

![Schematic](schematic.svg)

## How it works

The code reads the tilt switch on every loop. Upright (0) runs the motor at `mSpeed`, and tilted (1) sets the speed to 0.

`analogWrite(speedPin, mSpeed)` sends a PWM signal from 0 (off) to 255 (full speed). The chip switches the motor's ground on and off to match. The ULN2003 can only switch the motor on and off, so it spins in one direction. Swap the motor's wires to reverse it.

## Challenges and fixes

- **Used the wrong chip:** the code was written for an L293D (which can reverse direction), but the chip on the board was a ULN2003AN. The two have different pinouts. Fix: rewired for the ULN2003 and simplified the code to one pin.
- **Motor didn't spin, and the first chip turned out to be dead:** tested by bypassing the chip (motor straight to the battery) and then the Arduino (chip pin 1 to 5V). Fix: replaced the chip.
- **USB kept disconnecting:** motor noise and current draw on the USB port. Fix: power the motor from the power module instead, and add a 0.1µF capacitor across the motor terminals.
- **Motor hums but won't start at low speed:** small motors need about 100–150 to overcome friction. Fix: start at 255, then lower the speed.

Something else wrong? See [Troubleshooting](../TROUBLESHOOTING.md).

## Photos

![The fan spinning, driven through the ULN2003AN chip](photos/02-fan-spinning.jpg)

_The fan spinning, driven through the ULN2003AN chip. This build uses an Arduino Uno and also has a tilt switch on the breadboard._

![Close-up of the ULN2003AN chip](photos/02-uln2003an-close-up.jpg)

_Close-up of the ULN2003AN chip._

![An earlier version of the wiring, with the 9V battery](photos/02-early-wiring.jpg)

_An earlier version of the wiring, with the 9V battery. A motor drains a 9V quickly, so see [Making a project portable](../README.md#making-a-project-portable) for better options._
