int leds[] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11};

void setup() {
  for (int i = 0; i < 10; i++) {
    pinMode(leds[i], OUTPUT);
  }
}

void loop() {
  // Encender de a uno (escalera subiendo)
  for (int i = 0; i < 10; i++) {
    digitalWrite(leds[i], HIGH);
    delay(500);
  }
  // Apagar todos
  for (int i = 0; i < 10; i++) {
    digitalWrite(leds[i], LOW);
  }
  delay(1000);
}