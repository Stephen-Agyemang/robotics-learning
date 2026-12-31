# Robotics Learning Journey

Arduino projects I built while learning robotics, from blinking LEDs to sensor-driven warning systems. Each project that needs wiring has a wiring guide and a schematic, and all but the two transistor circuits have code. Most have photos, and some cover the mistakes I made along the way, so you can build it yourself and skip the parts that burned my components.

## Why I made this

I'm Stephen Agyemang. I have always loved the idea of building physical things, and I want to use what I learn here for bigger projects.

I'm also a Bonner Scholar (the program that gave me the chance to be exposed to this awesomeness!), and I help guide a robotics session at Greencastle High School in Greencastle. I work closely with my amazing supervisor at the school, who has guided me along the way. I started with almost no robotics background, so learning it has been challenging, fun and rewarding. The best part is guiding students through their own projects from start to finish and watching them understand and enjoy something they're passionate about.

If you're just starting too, this repo is for you.

## Projects

| # | Project | What it does | Main parts |
|---|---|---|---|
| 00 | [Basics](00-basics/) | Ten small practice sketches: LEDs, printing, loops, text input | LEDs |
| 01 | [Tilt Switch LEDs](01-tilt-switch-leds/) | Blinks red when tilted, green when upright | Tilt switch, 2 LEDs |
| 02 | [DC Motor with ULN2003 and Tilt Switch](02-dc-motor-uln2003/) | Spins a DC fan motor while a tilt switch is upright | DC motor, ULN2003AN, tilt switch |
| 03 | [Ultrasonic "Back Off" Warning](03-ultrasonic-warning/) | Warns with an LCD message, LED and buzzer when something gets within 10 cm, with an on/off button | HC-SR04, 16x2 LCD, LED, active buzzer, push button |
| 04 | [Heat Warning with Cooling Fan](04-heat-warning-fan/) | Shows temperature and humidity, warns when it's too hot, and turns on a fan | DHT11, I2C 16x2 LCD, DC fan, ULN2003AN |
| 05 | [RGB LED Color Fade](05-rgb-led/) | Fades one LED through red, green and blue | RGB LED |
| 06 | [LED Binary Counter](06-led-binary-counter/) | Counts from 0 to 15 in binary | 5 LEDs |
| 07 | [Potentiometer and LEDs](07-potentiometer/) | A knob decides which LED blinks | Potentiometer, 2 LEDs |
| 08 | [Buzzers](08-buzzers/) | A knob changes a buzzer's pitch | Passive and active buzzers, potentiometer |
| 09 | [Photoresistor LEDs](09-photoresistor-leds/) | Green when it's bright, red when it's dark | Photoresistor, 2 LEDs |
| 10 | [Two-Button LED Control](10-buttons-and-led/) | Buttons raise and lower an LED's brightness value | 2 buttons, LED, buzzer |
| 11 | [Light-Controlled Servo](11-light-controlled-servo/) | Room brightness sets a servo's angle | Servo, photoresistor |
| 12 | [Water Sensor and Servo](12-water-sensor-servo/) | A servo sweeps when water is detected | Water sensor, servo |
| 13 | [Joystick-Controlled Servo](13-joystick-servo/) | A joystick turns a servo and sounds a buzzer | Joystick, servo, buzzer |
| 14 | [Shift Register LEDs](14-shift-register-leds/) | Controls 8 LEDs with 3 pins | 74HC595, 8 LEDs |
| 15 | [DHT11 with LCD](15-dht11-lcd/) | Shows temperature and humidity | DHT11, 16x2 LCD |
| 16 | [Transistor Latch](16-transistor-latch/) | Remembers which button was pressed last, with no code | 2 NPN transistors, 2 LEDs, 2 buttons |
| 17 | [Transistor Blinker with Memory](17-transistor-blinker/) | Buttons start and stop two blinking LEDs, with no code | NPN transistors, 4 LEDs, 2 buttons, capacitor |
| 18 | [Representation Graphs](18-representation-graphs/) | Draws math curves on the Serial Plotter | Just the board |

**This is just the start.** I'm still learning and building, and I'll keep adding more and more projects here. Next up is a motion sensor build, so check back!

## What to buy to get started

You don't need everything at once. Start with the first list, build a few projects, then buy parts for the ones you like.

**Start with these** (enough for most of the basics, plus projects 05, 06, 07, 09, 10 and 18):

- Arduino Uno or Nano (ATmega328P). I used both, and the pin numbers are the same. The Uno is easier for a first board because the wires plug straight into it.
- USB cable that fits your board. Make sure it carries data, because some only charge.
- Breadboard and jumper wires
- LEDs in a few colors, plus one RGB LED (common cathode)
- Resistors: a pack of 220Ω or 330Ω for LEDs, and a pack of 10kΩ for buttons and light sensors
- Push buttons, a potentiometer and a photoresistor
- Active buzzer

**Add these as you go:**

| Part | Projects |
|---|---|
| Tilt switch | 01, 02 |
| DC motor or fan, ULN2003AN chip and a separate power supply for the motor | 02, 04 |
| HC-SR04 distance sensor | 03 |
| 16x2 LCD (parallel) | 03, 15 |
| 16x2 LCD (I2C) | 04 |
| DHT11 temperature and humidity sensor | 04, 15 |
| Passive buzzer | 08 |
| Servo | 11, 12, 13 |
| Water level sensor | 12 |
| Joystick module | 13 |
| 74HC595 shift register | 14 |
| NPN transistors | 16, 17 |
| Diode and capacitor | 17 |
| Stepper motor and driver board | `stepper-example` in 00 |

**Money-saving tips:**

- A starter kit that comes with a board is often the easiest way to begin. Compare its parts list with the ones above before you buy.
- Get extra LEDs and resistors. They're cheap, and you will lose or burn a few.
- A basic multimeter isn't required, but it helps a lot when something doesn't work.

Each project's README has its full parts list.

## How to use this repo

1. Open the project folder you want to build.
2. Wire the circuit using the table in its README.
3. Open the `.ino` file in the Arduino IDE.
4. Install any libraries listed in the README (Tools → Manage Libraries).
5. Select your board under **Tools → Board**. For many clone Nanos, also select **Tools → Processor → ATmega328P (Old Bootloader)**.
6. Upload, then open the Serial Monitor at 9600 baud (115200 for `serial-printing` in the basics).

## Make it your own

Please don't just copy these. Once a project works, change it! Swap in different parts, combine two projects, or build something I never thought of. That's where you learn the most, and it's the most fun.

Some ideas to get you going:

- Change the message, the distance or the sound in the [ultrasonic warning](03-ultrasonic-warning/).
- Add a warning light to the [temperature display](15-dht11-lcd/).
- Use the [joystick](13-joystick-servo/) to control two servos instead of one.
- Swap the light sensor in the [light-controlled servo](11-light-controlled-servo/) for a different sensor.

Change one thing at a time, and check that it works before changing the next. If you use a new part, look up its pins and voltage first.

## Safety rules I learned the hard way

- **Unplug power before changing wires.**
- **Red line to red line, blue to blue.** A jumper from a + rail to a − rail shorts 5V to ground. That burned an LCD, a Nano and a DHT11 for me.
- **Read the tiny pin labels** on every module (S, +, −, VCC, GND). Pin order varies between boards.
- **Never power a motor straight from an Arduino pin.** Use a driver chip such as the ULN2003 or L293D.
- **Leave VIN empty** unless you're feeding it 7–12V on purpose. Use the 5V pin for 5V.

## Making a project portable

Some of my photos show a 9V battery. It was handy for moving small builds around, but at some point it becomes too small for the setup. A 9V battery doesn't hold much energy and can't supply much current, so each LCD, motor or servo you add makes it struggle sooner. Signs of a weak battery are a dim LCD, a slow motor, or a board that keeps resetting.

If you want a project to be truly portable, think about these first:

- **How much current does it need?** Add up what your parts use. Battery life is roughly the battery's mAh divided by that number. A 9V alkaline holds about 600 mAh at a light load, so a 100 mA project gets 6 hours at the very best, and less in real use.
- **USB power bank:** the easiest upgrade for most of these projects. It holds far more, recharges, and plugs into the board's USB port. Many power banks switch off when a project draws too little, so test yours first or look for one with a low-current or "always on" mode.
- **Six AA batteries in a holder:** also 9V, so they can replace the 9V battery, but they last several times longer. Check + and − before connecting, because VIN has no protection against backwards wires.
- **Motors and servos:** give them their own supply that matches their voltage and can handle their current. Connect its GND to the Arduino's GND.
- **Wasted energy:** a basic regulator that drops 9V to 5V turns almost half of the battery's energy into heat. Starting from 5V, like a power bank does, avoids that.
- **Size and weight:** a bigger battery lasts longer, but your project has to carry it.

Use only one power source for the board at a time, and unplug it before changing wires.

## If you get stuck

Start with [Troubleshooting](TROUBLESHOOTING.md): what to check first, and what to never do.

I'm still learning, so there may be mistakes in here. If something is confusing or missing, look the project up, since most of these are common ones with plenty of guides. A quick web search, YouTube video or an AI assistant can also help you when you're stuck.

## Adding a project

Copy the `_template` folder, rename it (for example `19-my-project`), and rename the `.ino` file to match the folder name. The Arduino IDE requires the sketch name to match its folder.

## Credits

**Enormous thanks to [Paul McWhorter](https://youtube.com/playlist?list=PLGs0VKk2DiYw-L-RibttcvK-WBZm8WLEP).** Almost everything here comes from what I learned working along with his *New Arduino Tutorials* series on YouTube. If you want to learn Arduino, start there.

The transistor circuits (projects 16 and 17) come from [Fun with Transistors](https://www.youtube.com/watch?v=5vRAACeebjI) by HackMakeMod, with my own changes.

## License

MIT. Use, copy and change my code however you like.

Three sketches are directly based on other people's code, so their original terms apply:

- `00-basics/blink`: Arduino's Blink example (public domain)
- `00-basics/stepper-example`: Arduino's stepper example by Tom Igoe
- `05-rgb-led`: the RGB LED sketch from the ELEGOO starter kit
