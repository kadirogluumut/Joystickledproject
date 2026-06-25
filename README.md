his project uses an Arduino and a joystick module to control 4 LEDs.
When the joystick is moved up, down, left, or right, the matching LED turns on.
Circuit Diagram

Components
Arduino Uno or Arduino Nano
Joystick module
4 LEDs
4 x 220 ohm resistors
Breadboard
Jumper wires
How It Works
The joystick has two analog outputs:
VRx reads the horizontal movement.
VRy reads the vertical movement.
The Arduino reads these analog values and turns on the correct LED:
Joystick up: Up LED turns on
Joystick down: Down LED turns on
Joystick left: Left LED turns on
Joystick right: Right LED turns on
Joystick centered: All LEDs stay off
Wiring
Joystick Connections
Joystick Pin	Arduino Pin
VCC	5V
GND	GND
VRx	A0
VRy	A1
SW	Not used

LED Connections
LED	Arduino Pin
Up LED	D2
Down LED	D3
Left LED	D4
Right LED	D5

Each LED should be connected with a 220 ohm resistor.
Basic LED connection:
Arduino Digital Pin -> LED long leg (+)
LED short leg (-) -> 220 ohm resistor -> GND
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
License
This project is free to use for learning and educational purposes.
