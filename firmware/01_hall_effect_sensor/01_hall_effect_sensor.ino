// Bench Test 01: Digital Hall-Effect Magnetic Sensor (A3144 / KY-003)
// Connect OUT -> GPIO 4, VCC -> 3.3V, GND -> GND (uses internal pull-up)

#define HALL_PIN 4

void setup() {
  Serial.begin(115200);
  pinMode(HALL_PIN, INPUT_PULLUP);
  Serial.println("--- ESP32 Hall Sensor Serial Test ---");
}

void loop() {
  int state = digitalRead(HALL_PIN);
  if (state == LOW) {
    Serial.println("STATE: LOW  | [ MAGNET DETECTED ]");
  } else {
    Serial.println("STATE: HIGH | No Magnetic Field");
  }
  delay(200);
}
