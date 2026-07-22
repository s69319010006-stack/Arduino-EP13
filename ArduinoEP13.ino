#define LED1 4
#define LED2 5
#define LED3 12
#define BUTTON 14

int state = 0;

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(BUTTON) == LOW) {

    state++;
    if (state > 3) state = 1;

    digitalWrite(LED1, state == 1);
    digitalWrite(LED2, state == 2);
    digitalWrite(LED3, state == 3);

    delay(300);
  }
}
