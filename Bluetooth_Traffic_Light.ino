/*
Bluetooth command to control traffic light

***
Hardware bluetooth HC-05, traffic light, breadboard & mega 2560

 Bluetooth Command Summary
Command	Action
R	Turn on Red LED
Y	Turn on Yellow LED
G	Turn on Green LED
S	Turn all LEDs off
***

Wire Connection
HC-05 to Arduino
HC-05 Pin	Arduino Pin
VCC	5V
GND	GND
TXD	RX (Pin 0)*
RXD	TX (Pin 1)*

* Note: Use a voltage divider (1kΩ + 2kΩ) on TX from Arduino to RX on HC-05 to avoid overvoltage.
LEDs to Arduino
LED Color	Arduino Pin	Resistor
Red	2	220Ω
Yellow	3	220Ω
Green	4	220Ω

*/
char command = 'S';  // Default state: all lights off

void setup() {
  Serial.begin(9600);  // Bluetooth default baud rate
  pinMode(2, OUTPUT);  // Red
  pinMode(3, OUTPUT);  // Yellow
  pinMode(4, OUTPUT);  // Green
}

void loop() {
  if (Serial.available()) {
    command = Serial.read();
  }

  // Control LEDs based on the last received command
  if (command == 'R') {
    digitalWrite(2, HIGH);  // Red
    digitalWrite(3, LOW);
    digitalWrite(4, LOW);
  } else if (command == 'Y') {
    digitalWrite(2, LOW);
    digitalWrite(3, HIGH);  // Yellow
    digitalWrite(4, LOW);
  } else if (command == 'G') {
    digitalWrite(2, LOW);
    digitalWrite(3, LOW);
    digitalWrite(4, HIGH);  // Green
  } else if (command == 'S') {
    digitalWrite(2, LOW);   // All off
    digitalWrite(3, LOW);
    digitalWrite(4, LOW);
  }
}
