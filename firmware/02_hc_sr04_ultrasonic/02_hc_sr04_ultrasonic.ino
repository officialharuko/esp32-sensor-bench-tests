// Bench Test 02: HC-SR04 Ultrasonic Distance Sensor with 5V -> 3.3V Divider
// TRIG -> GPIO 5 (direct 3.3V drive)
// ECHO -> 1k ohm / 2k ohm resistor divider -> GPIO 17 (protects 3.3V ADC/GPIO)

#define TRIG_PIN 5
#define ECHO_PIN 17

void setup() {
  Serial.begin(115200);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  digitalWrite(TRIG_PIN, LOW);
  Serial.println("--- HC-SR04 Ultrasonic Bench Test ---");
}

void loop() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 30000);
  if (duration == 0) {
    Serial.println("Distance: OUT OF RANGE");
  } else {
    float distanceCm = (duration * 0.0343f) / 2.0f;
    Serial.printf("Echo: %ld us | Distance: %.1f cm\n", duration, distanceCm);
  }
  delay(250);
}
