// Bench Test 05: Basic PWM Output Verification on LED + 220 ohm Resistor
// Connect LED anode -> 220 ohm resistor -> GPIO 2, cathode -> GND

#define LED_PWM_PIN 2

void setup() {
  Serial.begin(115200);
  ledcAttach(LED_PWM_PIN, 5000, 8);
  Serial.println("--- ESP32 PWM Duty Cycle Test ---");
}

void loop() {
  for (int duty = 0; duty <= 255; duty += 15) {
    ledcWrite(LED_PWM_PIN, duty);
    Serial.printf("PWM Duty: %d / 255\n", duty);
    delay(80);
  }
  for (int duty = 255; duty >= 0; duty -= 15) {
    ledcWrite(LED_PWM_PIN, duty);
    delay(80);
  }
}
