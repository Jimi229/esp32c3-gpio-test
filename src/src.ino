const uint8_t testPins[] = {
  0, 1, 3, 4, 5, 6, 7, 10
};

void setup() {
  for (uint8_t pin : testPins) {
    pinMode(pin, OUTPUT);
    digitalWrite(pin, LOW);
  }
}

void loop() {
  for (uint8_t pin : testPins) {
    digitalWrite(pin, HIGH);
  }
  delay(2000);

  for (uint8_t pin : testPins) {
    digitalWrite(pin, LOW);
  }
  delay(1000);
}
