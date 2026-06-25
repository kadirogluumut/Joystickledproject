const int xPin = A0;
const int yPin = A1;

const int upLed = 2;
const int downLed = 3;
const int leftLed = 4;
const int rightLed = 5;

void setup() {
  pinMode(upLed, OUTPUT);
  pinMode(downLed, OUTPUT);
  pinMode(leftLed, OUTPUT);
  pinMode(rightLed, OUTPUT);
}

void loop() {
  int xValue = analogRead(xPin);
  int yValue = analogRead(yPin);

  // Turn off all LEDs first
  digitalWrite(upLed, LOW);
  digitalWrite(downLed, LOW);
  digitalWrite(leftLed, LOW);
  digitalWrite(rightLed, LOW);

  // Joystick direction control
  if (yValue > 700) {
    digitalWrite(upLed, HIGH);
  }

  if (yValue < 300) {
    digitalWrite(downLed, HIGH);
  }

  if (xValue < 300) {
    digitalWrite(leftLed, HIGH);
  }

  if (xValue > 700) {
    digitalWrite(rightLed, HIGH);
  }

  delay(50);
}