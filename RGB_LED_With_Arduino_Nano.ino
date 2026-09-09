/*
 * RGB LED Control with Arduino Nano
 * 
 * This sketch demonstrates basic RGB LED control by cycling through
 * primary and secondary colors. The RGB LED uses PWM signals to
 * control color intensity on each channel.
 * 
 * Hardware:
 * - Arduino Nano
 * - Common Cathode RGB LED
 * - 3x 220Ω resistors (one for each color channel)
 * 
 * Connections:
 * - Red pin   → Arduino D9   (PWM)
 * - Green pin → Arduino D10  (PWM)
 * - Blue pin  → Arduino D11  (PWM)
 * - Common cathode → GND
 * 
 * For Common Anode RGB LED:
 * - Connect common anode to 5V instead of GND
 * - Invert PWM values: use (255 - value) for each color
 */

// Pin definitions
const int RED_PIN = 9;
const int GREEN_PIN = 10;
const int BLUE_PIN = 11;

// Delay between color transitions (milliseconds)
const int DELAY_TIME = 1000;

void setup() {
  // Initialize RGB LED pins as outputs
  pinMode(RED_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(BLUE_PIN, OUTPUT);
  
  // Optional: Start with LED off
  setColor(0, 0, 0);
  
  // Initialize serial for debugging
  Serial.begin(9600);
  Serial.println("RGB LED Control Started");
}

void loop() {
  // Cycle through basic colors
  
  // Red
  Serial.println("Red");
  setColor(255, 0, 0);
  delay(DELAY_TIME);
  
  // Green
  Serial.println("Green");
  setColor(0, 255, 0);
  delay(DELAY_TIME);
  
  // Blue
  Serial.println("Blue");
  setColor(0, 0, 255);
  delay(DELAY_TIME);
  
  // Yellow (Red + Green)
  Serial.println("Yellow");
  setColor(255, 255, 0);
  delay(DELAY_TIME);
  
  // Cyan (Green + Blue)
  Serial.println("Cyan");
  setColor(0, 255, 255);
  delay(DELAY_TIME);
  
  // Magenta (Red + Blue)
  Serial.println("Magenta");
  setColor(255, 0, 255);
  delay(DELAY_TIME);
  
  // White (All colors)
  Serial.println("White");
  setColor(255, 255, 255);
  delay(DELAY_TIME);
  
  // Off
  Serial.println("Off");
  setColor(0, 0, 0);
  delay(DELAY_TIME);
  
  // Bonus: Fade through colors smoothly
  Serial.println("Rainbow fade...");
  rainbowFade();
}

/*
 * Set RGB LED color
 * r, g, b: Color values (0-255)
 */
void setColor(int r, int g, int b) {
  analogWrite(RED_PIN, r);
  analogWrite(GREEN_PIN, g);
  analogWrite(BLUE_PIN, b);
}

/*
 * Smooth rainbow color fade effect
 * Transitions smoothly through the color spectrum
 */
void rainbowFade() {
  for(int i = 0; i < 256; i++) {
    // Red to Yellow
    if(i < 85) {
      setColor(255, i * 3, 0);
    }
    // Yellow to Green to Cyan
    else if(i < 170) {
      setColor(255 - (i - 85) * 3, 255, (i - 85) * 3);
    }
    // Cyan to Blue to Magenta
    else {
      setColor(0, 255 - (i - 170) * 3, 255);
    }
    delay(10);
  }
}
