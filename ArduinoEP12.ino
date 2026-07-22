#define LED1 4
#define LED2 5
#define BUTTON 14

bool state = LOW;

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(BUTTON) == LOW) {
    state = !state;          

    digitalWrite(LED1, state);
    digitalWrite(LED2, state);

    delay(300);               
  }
}