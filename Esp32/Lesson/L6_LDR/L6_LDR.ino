const int POT_PIN = 34; // Analog input pin (ADC1) for potentiometer
const int LDR_PIN = 35; // Analog input pin (ADC1) for LDR voltage divider

const int RED_LED = 21;
const int YELLOW_LED = 19;
const int GREEN_LED = 18;

const int LED[] = {RED_LED, YELLOW_LED, GREEN_LED}; // array of LEDs

// With LDR to 3.3V and 10k resistor to GND: darker = lower ADC reading
const int DARK_THRESHOLD = 500;

void setup() {
  Serial.begin(115200);
  pinMode(RED_LED, OUTPUT);
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  
}

void loop() {
  int ldrValue = analogRead(LDR_PIN);
  Serial.println(ldrValue);

  // If it is bright (above threshold), keep all LEDs off and wait briefly
  if (ldrValue >= DARK_THRESHOLD) {
    digitalWrite(RED_LED, LOW);
    digitalWrite(YELLOW_LED, LOW);
    digitalWrite(GREEN_LED, LOW);
    delay(100); // slight delay
    return;
  } else {
    // Dark enough: read potentiometer (0-4095) and map to blink delay (50-1000 ms)
    int potValue = analogRead(POT_PIN);
    int blinkDelay = map(potValue, 0, 4095, 50, 1000);

    for (int i = 0; i < 3; i++) {
      digitalWrite(LED[i], HIGH); // Turn the LED ON
      delay(blinkDelay); // Keep the LED ON for blinkDelay milliseconds
      digitalWrite(LED[i], LOW); // Turn the LED OFF
      delay(blinkDelay); // Keep the LED OFF for blinkDelay milliseconds
    }
  }
}
