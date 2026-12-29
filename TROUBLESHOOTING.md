# Troubleshooting

Something not working? That's normal. Most problems are a loose wire or a wrong pin, so check the simple things first.

## Check these first

1. **Is the board getting power?** The green ON light should be lit.
2. **Is every wire pushed all the way in?** Loose wires are easy to miss. Wiggle each one gently.
3. **Is each wire in the right row?** Being one hole off is enough to break a circuit.
4. **Do the pins match the code?** Compare each pin number at the top of the sketch with your wiring.
5. **Is everything connected to GND?** All parts need to share the same ground, even when a motor has its own battery.
6. **Do your breadboard's power rails run the full length?** On some boards they're split in the middle.
7. **Are the parts the right way around?** An LED's long leg goes toward +, and its short leg goes toward GND.
8. **Did the code upload?** Check the board and port under **Tools**. Many USB cables only charge, so try another cable if no port shows up.
9. **What does the Serial Monitor say?** Set its speed to match `Serial.begin()` in the code. Printing a sensor's value shows whether the problem is the sensor or the rest of the code.

Still stuck? Take the circuit back to one part, get that working, then add the next one.

## Never do these

These can damage your parts, your board or your computer.

- **Never connect 5V straight to GND.** That's a short circuit. If something gets hot or smells, unplug it right away.
- **Never change wires while the power is on.**
- **Never connect an LED without a resistor.** Use 220–330Ω.
- **Never run a motor straight from an Arduino pin.** Arduino recommends 20 mA per pin on the Uno, and more than 40 mA can permanently damage it. Motors need more, so use a driver chip or a transistor.
- **Never connect a 9V battery to the 5V pin.** That pin skips the board's voltage regulator. A 9V battery goes to VIN or the barrel jack.
- **Never put more than 5V on an input pin.**
- **Never put an electrolytic capacitor in backwards.** The stripe marks the negative leg. Backwards, it can overheat and burst.
- **Never guess a module's pin order.** Read the labels, because the same sensor from another brand can have its pins in a different order.

## Getting more help

- **Look it up.** Search for the part's name plus "Arduino", or paste in the exact error message. Most of these projects are common ones with plenty of videos and guides.
- **Ask an AI assistant.** Give it your code, describe your wiring pin by pin, and say what you expected and what happened instead. Ask it to explain why, so you learn from it. AI makes mistakes too, so check anything about power before you plug it in.
