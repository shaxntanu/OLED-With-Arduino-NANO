# Arduino Nano Mini Projects

Simple beginner-friendly projects for getting started with Arduino Nano. These projects cover the basics of displays, LEDs, and digital I/O without overwhelming complexity.

Perfect for learning embedded development fundamentals or testing components before integrating them into larger projects.

---

## What's Inside

### 1. OLED Display Text
Display custom text on a tiny OLED screen using I2C communication.

**What it does:**
- Shows "Shantanu" text on a 128x64 OLED display
- Demonstrates I2C protocol for connecting devices
- Basic starting point for any display-based project

**What you need:**
- Arduino Nano
- SSD1306 OLED Display (0.96 inch, I2C)
- 4 jumper wires

**Wiring:**
```
OLED SDA  →  Arduino A4
OLED SCL  →  Arduino A5
OLED VCC  →  Arduino 5V
OLED GND  →  Arduino GND
```

**Libraries needed:**
- Adafruit GFX
- Adafruit SSD1306

Install both from Arduino IDE: **Sketch → Include Library → Manage Libraries**

**Quick start:**
1. Wire up the OLED as shown above
2. Open `OLED_With_Arduino_Nano.ino` in Arduino IDE
3. Upload to your Nano
4. Text appears on the display immediately

**Common issues:**
- Nothing shows on display? Check the I2C address. Most use `0x3C`, some use `0x3D`. Change it in the code if needed.
- Still nothing? Double-check your wiring, especially SDA/SCL connections.

---

### 2. RGB LED Color Cycling
Cycle through different colors using a single RGB LED.

**What it does:**
- Shows primary colors: red, green, blue
- Mixes colors to create yellow, cyan, magenta, and white
- Smooth rainbow fade effect
- Demonstrates PWM (Pulse Width Modulation) for analog-like control

**What you need:**
- Arduino Nano
- RGB LED (common cathode type)
- 3x 220Ω resistors
- Jumper wires and breadboard

**Wiring:**
```
LED Red pin    →  220Ω resistor  →  Arduino D9
LED Green pin  →  220Ω resistor  →  Arduino D10
LED Blue pin   →  220Ω resistor  →  Arduino D11
LED Common cathode  →  Arduino GND
```

**Note:** If you have a common anode RGB LED (common pin goes to 5V instead of GND), you'll need to invert the color values in the code. Uncomment the lines marked for common anode.

**Quick start:**
1. Connect the RGB LED with resistors as shown
2. Open `RGB_LED_With_Arduino_Nano.ino` in Arduino IDE
3. Upload to your Nano
4. LED cycles through colors automatically

**What you'll see:**
- Red → Green → Blue → Yellow → Cyan → Magenta → White → Off
- Smooth rainbow fade
- Serial monitor shows which color is active

**Common issues:**
- LED only shows red/green/blue but no mixed colors? Check that you're using PWM pins (D9, D10, D11).
- LED too dim? Reduce resistor values (try 150Ω).
- LED too bright? Increase resistor values or reduce PWM values in code.
- Wrong colors showing? You might have a common anode LED. Connect common pin to 5V and invert PWM values.

---

## Getting Started

### First Time Setup

1. **Install Arduino IDE**
   - Download from [arduino.cc](https://www.arduino.cc/en/software)
   - Version 1.8.x or 2.x both work fine

2. **Get this code**
   ```bash
   git clone https://github.com/shaxntanu/Arduino-NANO-Mini-Projects.git
   ```

3. **Install libraries** (only needed for OLED project)
   - Open Arduino IDE
   - Go to: Sketch → Include Library → Manage Libraries
   - Search and install:
     - **Adafruit GFX Library**
     - **Adafruit SSD1306**

4. **Configure Arduino IDE**
   - Tools → Board → Arduino AVR Boards → Arduino Nano
   - Tools → Processor → ATmega328P (Old Bootloader) *[try this if upload fails]*
   - Tools → Port → Select your Arduino's COM port

5. **Upload a sketch**
   - Open one of the `.ino` files
   - Click the Upload button (right arrow icon)
   - Wait for "Done uploading" message

---

## Project Files

```
Arduino-NANO-Mini-Projects/
├── OLED_With_Arduino_Nano.ino    # Text display on OLED
├── RGB_LED_With_Arduino_Nano.ino # Color cycling RGB LED
└── README.md                      # This guide
```

---

## Troubleshooting

### Upload Issues
- **"Programmer not responding"**: Try selecting "ATmega328P (Old Bootloader)" in Tools → Processor
- **No COM port showing**: Install CH340 USB driver for clone Nano boards
- **Upload fails randomly**: Press the reset button on Nano right before upload starts

### OLED Issues
- **"OLED not found!" in serial monitor**: Wrong I2C address. Try `0x3D` instead of `0x3C` in the code
- **Display shows garbage**: Check power and ground connections
- **Display completely blank**: Verify SDA goes to A4 and SCL goes to A5

### RGB LED Issues
- **Only one color works**: Check resistor connections for all three pins
- **Colors are wrong**: You might have common anode instead of common cathode. Swap GND for 5V and invert PWM values
- **LED doesn't light up**: Double-check resistor values and pin connections

### General Tips
- Always use a breadboard for prototyping
- Double-check polarity on components (LEDs, displays)
- Measure resistor values with multimeter if colors are hard to read
- Keep wire connections short and neat to avoid issues

---

## Learning Path

**New to Arduino?** Start here:
1. Do the RGB LED project first (no libraries needed)
2. Then try the OLED project (introduces I2C and libraries)

**Next steps:**
- Combine both: Display color names on OLED while showing that color on RGB LED
- Add a button to manually cycle through colors
- Read sensor data and display it on OLED
- Create animated patterns or scrolling text

---

## Why These Projects?

These aren't meant to be groundbreaking. They're intentionally simple because:
- You can build them in 10 minutes
- They teach fundamental concepts (I2C, PWM, digital I/O)
- They're useful for testing components before using them in bigger projects
- They serve as reference code you can copy into future projects

Think of these as "Hello World" programs for hardware.

---

## Author

**Shantanu**
- GitHub: [@shaxntanu](https://github.com/shaxntanu)
- Learning embedded systems one LED at a time

---

## License

Do whatever you want with this code. No attribution needed. It's basic Arduino stuff that everyone should know anyway.

---

## Credits

- Adafruit for their display libraries
- Arduino community for endless forum answers
