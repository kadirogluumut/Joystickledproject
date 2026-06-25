Joystick Controlled 4 LED Arduino Project
An Arduino project that controls 4 LEDs using a joystick module.
When the joystick is moved in a direction, the LED for that direction turns on.
Features
Controls 4 LEDs with one joystick
Uses analog joystick values from VRx and VRy
Simple wiring with Arduino digital pins
Good beginner project for analog input and digital output
Circuit Diagram

Required Components
Component	Quantity
Arduino Uno or Arduino Nano	1
Joystick module	1
LEDs	4
220 ohm resistors	4
Breadboard	1
Jumper wires	As needed

How It Works
The joystick has two analog outputs:
VRx reads the horizontal movement.
VRy reads the vertical movement.
The Arduino reads these values and turns on the correct LED.
Joystick Direction	LED State
Up	Up LED turns on
Down	Down LED turns on
Left	Left LED turns on
Right	Right LED turns on
Center	All LEDs turn off

Wiring
Pin Connections
| Part | Pin | Arduino Pin |
|---|---|
| Joystick | VCC | 5V |
| Joystick | GND | GND |
| Joystick | VRx | A0 |
| Joystick | VRy | A1 |
| Joystick | SW | Not used |
| Up LED | Anode (+) | D2 |
| Down LED | Anode (+) | D3 |
| Left LED | Anode (+) | D4 |
| Right LED | Anode (+) | D5 |
Each LED must use a 220 ohm resistor.
LED Connection Rule
Arduino Digital Pin -> LED long leg (+)
LED short leg (-) -> 220 ohm resistor -> GND
Quick Start
Connect the joystick module to the Arduino.
Connect the 4 LEDs with 220 ohm resistors.
Upload the Arduino code below.
Move the joystick and test each LED direction.
Arduino Code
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

  digitalWrite(upLed, LOW);
  digitalWrite(downLed, LOW);
  digitalWrite(leftLed, LOW);
  digitalWrite(rightLed, LOW);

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
Notes
The joystick center value is usually around 512.
The values 300 and 700 are used as thresholds.
If the wrong LED turns on, swap the joystick direction in the code or switch the LED pin.
If your joystick gives reversed values, change the related > or < condition.
License
This project is free to use for learning and educational purposes.Joystick Controlled 4 LED Arduino Project
An Arduino project that controls 4 LEDs using a joystick module.
When the joystick is moved in a direction, the LED for that direction turns on.
Features
Controls 4 LEDs with one joystick
Uses analog joystick values from VRx and VRy
Simple wiring with Arduino digital pins
Good beginner project for analog input and digital output
Circuit Diagram

Required Components
Component	Quantity
Arduino Uno or Arduino Nano	1
Joystick module	1
LEDs	4
220 ohm resistors	4
Breadboard	1
Jumper wires	As needed

How It Works
The joystick has two analog outputs:
VRx reads the horizontal movement.
VRy reads the vertical movement.
The Arduino reads these values and turns on the correct LED.
Joystick Direction	LED State
Up	Up LED turns on
Down	Down LED turns on
Left	Left LED turns on
Right	Right LED turns on
Center	All LEDs turn off

Wiring
Pin Connections
| Part | Pin | Arduino Pin |
|---|---|
| Joystick | VCC | 5V |
| Joystick | GND | GND |
| Joystick | VRx | A0 |
| Joystick | VRy | A1 |
| Joystick | SW | Not used |
| Up LED | Anode (+) | D2 |
| Down LED | Anode (+) | D3 |
| Left LED | Anode (+) | D4 |
| Right LED | Anode (+) | D5 |
Each LED must use a 220 ohm resistor.
LED Connection Rule
Arduino Digital Pin -> LED long leg (+)
LED short leg (-) -> 220 ohm resistor -> GND
Quick Start
Connect the joystick module to the Arduino.
Connect the 4 LEDs with 220 ohm resistors.
Upload the Arduino code below.
Move the joystick and test each LED direction.
Arduino Code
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

  digitalWrite(upLed, LOW);
  digitalWrite(downLed, LOW);
  digitalWrite(leftLed, LOW);
  digitalWrite(rightLed, LOW);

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
Notes
The joystick center value is usually around 512.
The values 300 and 700 are used as thresholds.
If the wrong LED turns on, swap the joystick direction in the code or switch the LED pin.
If your joystick gives reversed values, change the related > or < condition.
License
This project is free to use for learning and educational purposes.Joystick Controlled 4 LED Arduino Project
An Arduino project that controls 4 LEDs using a joystick module.
When the joystick is moved in a direction, the LED for that direction turns on.
Features
Controls 4 LEDs with one joystick
Uses analog joystick values from VRx and VRy
Simple wiring with Arduino digital pins
Good beginner project for analog input and digital output
Circuit Diagram

Required Components
Component	Quantity
Arduino Uno or Arduino Nano	1
Joystick module	1
LEDs	4
220 ohm resistors	4
Breadboard	1
Jumper wires	As needed

How It Works
The joystick has two analog outputs:
VRx reads the horizontal movement.
VRy reads the vertical movement.
The Arduino reads these values and turns on the correct LED.
Joystick Direction	LED State
Up	Up LED turns on
Down	Down LED turns on
Left	Left LED turns on
Right	Right LED turns on
Center	All LEDs turn off

Wiring
Pin Connections
| Part | Pin | Arduino Pin |
|---|---|
| Joystick | VCC | 5V |
| Joystick | GND | GND |
| Joystick | VRx | A0 |
| Joystick | VRy | A1 |
| Joystick | SW | Not used |
| Up LED | Anode (+) | D2 |
| Down LED | Anode (+) | D3 |
| Left LED | Anode (+) | D4 |
| Right LED | Anode (+) | D5 |
Each LED must use a 220 ohm resistor.
LED Connection Rule
Arduino Digital Pin -> LED long leg (+)
LED short leg (-) -> 220 ohm resistor -> GND
Quick Start
Connect the joystick module to the Arduino.
Connect the 4 LEDs with 220 ohm resistors.
Upload the Arduino code below.
Move the joystick and test each LED direction.
Arduino Code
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

  digitalWrite(upLed, LOW);
  digitalWrite(downLed, LOW);
  digitalWrite(leftLed, LOW);
  digitalWrite(rightLed, LOW);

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
Notes
The joystick center value is usually around 512.
The values 300 and 700 are used as thresholds.
If the wrong LED turns on, swap the joystick direction in the code or switch the LED pin.
If your joystick gives reversed values, change the related > or < condition.
License
This project is free to use for learning and educational purposes.
