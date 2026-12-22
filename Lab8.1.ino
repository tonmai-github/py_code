#define LED_PIN 17
void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(115200);
  Serial.println("ESP32 READY");
}

void loop() {
  if (Serial.available()) {
    String cmd = Serial.readStringUntil('\n');
    cmd.trim();
    if (cmd == "ON") {
      digitalWrite(LED_PIN, LOW);
      Serial.println("LED ON");
    }
    else if (cmd == "OFF") {
      digitalWrite(LED_PIN, HIGH);
      Serial.println("LED OFF");
    }
  }
}
