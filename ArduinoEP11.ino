const int ledPin = 13;
const int onButton = 2;
const int offButton = 3;

void setup() {
  pinMode(ledPin, OUTPUT);


  pinMode(onButton, INPUT_PULLUP);
  pinMode(offButton, INPUT_PULLUP);

  digitalWrite(ledPin, LOW); 
}

void loop() {

  if (digitalRead(onButton) == LOW) {
    digitalWrite(ledPin, HIGH);
    delay(200); 
  }


  if (digitalRead(offButton) == LOW) {
    digitalWrite(ledPin, LOW);
    delay(200); 
  }
}