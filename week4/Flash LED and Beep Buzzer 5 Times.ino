const int buttonPin = 2;
const int ledPin = 13;
const int buzzerPin = 8;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
}

void loop() {

  if (digitalRead(buttonPin) == LOW) {

    for (int i = 0; i < 5; i++) {

      digitalWrite(ledPin, HIGH);
      digitalWrite(buzzerPin, HIGH);
      delay(300);

      digitalWrite(ledPin, LOW);
      digitalWrite(buzzerPin, LOW);
      delay(300);
    }

  }

}