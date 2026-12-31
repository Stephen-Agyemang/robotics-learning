# 18 – Representation Graphs

Draws math curves on the computer with the Arduino IDE's Serial Plotter. The sketch calculates the values and prints them, and the plotter turns them into a live graph.

## Parts

- Arduino Uno or Nano
- USB cable

## Wiring

None needed. Only the board and the USB cable.

## How it works

1. A `for` loop moves `j` (the x value) from 0.1 to 3 in steps of 0.07.
2. For each `j`, the sketch calculates e^x, the natural log and the base-10 log.
3. It prints the three values on one line with commas between them. The Serial Plotter draws each value as its own line.
4. When `j` passes 3, the loop starts again, so the graph repeats.

To see it, upload the sketch, open **Tools → Serial Plotter** and set the speed to 9600.

## Other graphs to try

The other graphs are in the comments. Comment out the e^x and log lines, then uncomment one of these blocks:

| Graph | What it draws |
|---|---|
| `parab1`, `parab2` | x² and −x², two parabolas that mirror each other |
| `parab1`, `sinVal`, `parab2` | x² and x² × sin(x) |
| `sinVal`, `cosVal` | sin(x) and cos(10x) |

## Notes

- In Arduino code, `log()` is the natural log (ln). Use `log10()` for base 10.
- `j` starts at 0.1 and not 0, because the log of 0 isn't defined.
- e^x climbs to about 19 while both logs stay below 1.1, so the two log lines look almost flat next to it.

## Check these first

- **The graph is empty or shows nonsense:** set the plotter's speed to 9600 to match `Serial.begin(9600)`.
- **You see numbers instead of lines:** that's the Serial Monitor. Open the Serial Plotter.
- **The lines don't match the graph you picked:** make sure only one block is uncommented.

Still stuck? See [Troubleshooting](../TROUBLESHOOTING.md).
