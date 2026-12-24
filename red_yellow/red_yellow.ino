const int LED_PIN_RED = 12;
const int LED_PIN_YELLOW = 13;
const int LED_PIN_BLUE = 8;

void setup() {
  pinMode(LED_PIN_RED, OUTPUT);
  pinMode(LED_PIN_YELLOW, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN_RED, HIGH);
  digitalWrite(LED_PIN_YELLOW, LOW);
  delay(500); // 5 second (500ms)
  digitalWrite(LED_PIN_RED, LOW);
  digitalWrite(LED_PIN_YELLOW, HIGH);
  delay(500);
}
