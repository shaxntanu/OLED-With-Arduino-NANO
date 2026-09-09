# Arduino Nano Mini Projects

A collection of small-scale Arduino Nano projects for learning and experimentation with displays and basic I/O. These projects demonstrate fundamental concepts in embedded development, including I2C communication, display interfacing, and digital output control.

## Projects Included

### 1. OLED Display Interface
Basic text display implementation using the SSD1306 OLED display module with Arduino Nano.

**Features:**
- I2C communication with SSD1306 OLED (128x64 pixels)
- Text rendering with custom size and positioning
- Serial debug output for troubleshooting
- Simple setup for display initialization

**Hardware:**
- Arduino Nano
- SSD1306 OLED Display (0.96", I2C)
- Jumper wires

**Libraries Required:**
- Adafruit GFX Library
- Adafruit SSD1306 Library
- Wire (built-in I2C)

**Pin Connections:**
```
OLED SDA → Arduino A4
OLED SCL → Arduino A5
OLED VCC → Arduino 5V
OLED GND → Arduino GND
```

**Usage:**
1. Connect the OLED display to Arduino Nano using I2C pins
2. Install required libraries from Arduino Library Manager
3. Upload the `OLED_With_Arduino_Nano.ino` sketch
4. Display shows text on startup

### 2. RGB LED Control (Future Addition)
Planned expansion to include RGB LED color mixing and effects with Arduino Nano.

## Getting Started

### Prerequisites
- Arduino IDE (version 1.8.x or higher)
- USB cable for Arduino Nano
- Basic understanding of Arduino programming

### Installation
1. Clone this repository:
   ```bash
   git clone https://github.com/shaxntanu/Arduino-Nano-Mini-Projects.git
   ```

2. Open the desired `.ino` file in Arduino IDE

3. Install required libraries:
   - Go to Sketch → Include Library → Manage Libraries
   - Search and install: Adafruit GFX, Adafruit SSD1306

4. Select Board: Tools → Board → Arduino Nano

5. Select correct COM Port: Tools → Port → (your Arduino port)

6. Upload the sketch to your Arduino Nano

## Project Structure
```
Arduino-Nano-Mini-Projects/
├── OLED_With_Arduino_Nano.ino    # OLED display example
├── README.md                      # This file
└── examples/                      # Future example projects
```

## Troubleshooting

**OLED Display Not Working:**
- Check I2C address (default: 0x3C, some modules use 0x3D)
- Verify wiring connections (SDA to A4, SCL to A5)
- Ensure display receives adequate power from 5V pin
- Try I2C scanner sketch to detect device address

**Serial Monitor Shows "OLED not found!":**
- Incorrect I2C address in code
- Loose connections or faulty jumper wires
- Defective OLED module

**Upload Fails:**
- Check if correct board and port are selected
- Press reset button on Nano before upload
- Try a different USB cable

## Future Enhancements
- Add RGB LED color cycling project
- Implement sensor data visualization on OLED
- Create animated graphics examples
- Add button input for interactive displays

## Contributing
These are personal learning projects. Feel free to fork and experiment with your own variations.

## License
Open source - use freely for educational and personal projects.

## Author
Shantanu
- GitHub: [@shaxntanu](https://github.com/shaxntanu)

## Acknowledgments
- Adafruit for the excellent GFX and SSD1306 libraries
- Arduino community for documentation and support
