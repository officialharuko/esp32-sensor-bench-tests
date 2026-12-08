// Bench Test 04: ACS712-30A Hall Current Sensor (66 mV/A sensitivity)
// Note: Use a 1k/2k divider if ACS712 is powered at 5V so output stays <= 3.3V

#define ACS_PIN 34
const float SENSITIVITY_V_PER_A = 0.066f;
float zeroOffsetV = 1.65f; // Auto-calibrated at startup with zero load

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
  analogSetPinAttenuation(ACS_PIN, ADC_11db);

  uint32_t sumMv = 0;
  for (int i = 0; i < 64; i++) {
    sumMv += analogReadMilliVolts(ACS_PIN);
    delay(5);
  }
  zeroOffsetV = (sumMv / 64.0f) / 1000.0f;
  Serial.printf("--- ACS712 Bench Test | Zero Offset: %.3f V ---\n", zeroOffsetV);
}

void loop() {
  uint32_t sumMv = 0;
  for (int i = 0; i < 32; i++) {
    sumMv += analogReadMilliVolts(ACS_PIN);
    delay(2);
  }
  float vOut = (sumMv / 32.0f) / 1000.0f;
  float amps = (vOut - zeroOffsetV) / SENSITIVITY_V_PER_A;
  Serial.printf("Vout: %.3f V | Current: %.2f A\n", vOut, amps);
  delay(400);
}
