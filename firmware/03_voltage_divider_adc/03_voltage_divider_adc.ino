// Bench Test 03: 5:1 Resistive Voltage Divider (40k ohm upper / 10k ohm lower)
// Measures 0 - 16.5V DC safely on ESP32 ADC1 (GPIO 35)

#define VOLT_ADC_PIN 35
const float DIVIDER_RATIO = 5.0f; // (40k + 10k) / 10k = 5.0

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
  analogSetPinAttenuation(VOLT_ADC_PIN, ADC_11db);
  Serial.println("--- 5:1 Voltage Divider ADC Test ---");
}

void loop() {
  uint32_t mvTotal = 0;
  const int samples = 16;
  for (int i = 0; i < samples; i++) {
    mvTotal += analogReadMilliVolts(VOLT_ADC_PIN);
    delay(5);
  }
  float pinVolts = (mvTotal / (float)samples) / 1000.0f;
  float supplyVolts = pinVolts * DIVIDER_RATIO;
  Serial.printf("ADC Pin: %.3f V | Scaled Input: %.2f V\n", pinVolts, supplyVolts);
  delay(500);
}
