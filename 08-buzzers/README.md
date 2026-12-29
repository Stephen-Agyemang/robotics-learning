# 08 – Buzzers

A potentiometer changes the pitch of a passive buzzer. Two more sketches use an active buzzer.

## Parts

- Arduino Uno or Nano
- Passive buzzer
- Active buzzer (for the other versions)
- Potentiometer

## Wiring

| Arduino | Connects to |
|---|---|
| A3 | Potentiometer middle leg (outer legs to 5V and GND) |
| D8 | Buzzer + |
| GND | Buzzer − |

## Schematic

![Schematic](schematic.svg)

## How it works

1. The knob's reading becomes a delay between 60 and 10,000 microseconds.
2. The buzzer pin switches on and off with that delay.
3. A shorter delay gives a higher pitch.

## Notes

- An active buzzer makes its own tone when it gets power. A passive buzzer needs a signal that switches on and off.

## Check these first

- **The pitch doesn't change:** you may have an active buzzer, which makes its own tone. This sketch needs a passive one.
- **No sound:** check that + goes to D8 and − goes to GND.

Still stuck? See [Troubleshooting](../TROUBLESHOOTING.md).

## Other versions

| Sketch | What it does | Drawing |
|---|---|---|
| [active-buzzer](variants/active-buzzer/) | Sounds an active buzzer while the knob is turned nearly all the way up | [Schematic](variants/active-buzzer/schematic.svg) |
| [changing-tone](variants/changing-tone/) | Beeps an active buzzer quickly 100 times, then slowly 100 times | [Schematic](variants/changing-tone/schematic.svg) |
