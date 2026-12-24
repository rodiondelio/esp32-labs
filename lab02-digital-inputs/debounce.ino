// Lab 02: software debouncing with millis() (non-blocking)
const int PIN = 21;
const unsigned long DEBOUNCE_MS = 50;

int stableState = HIGH;
int lastReading = HIGH;
unsigned long lastChange = 0;
int count = 0;

void setup() {
  Serial.begin(115200);
  pinMode(PIN, INPUT_PULLUP);   // internal pull-up: idle = HIGH, pressed = LOW
}

void loop() {
  int reading = digitalRead(PIN);
  if (reading != lastReading) {           // raw input changed: restart timer
    lastChange = millis();
    lastReading = reading;
  }
  if (millis() - lastChange > DEBOUNCE_MS && reading != stableState) {
    stableState = reading;                // stable for 50 ms: accept it
    if (stableState == LOW) {
      count++;
      Serial.printf("Pressed! count = %d\n", count);
    }
  }
}
