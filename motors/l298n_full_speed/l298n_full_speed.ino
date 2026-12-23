int motorSpeedPinA = 9;   // Pin connected to the enable (EN) pin of the L298N for motor A
int motorDirection1A = 8;  // Pin connected to IN1 of the L298N for motor A
int motorDirection2A = 7;  // Pin connected to IN2 of the L298N for motor A

int motorSpeedPinB = 6;   // Pin connected to the enable (EN) pin of the L298N for motor B
int motorDirection1B = 5;  // Pin connected to IN1 of the L298N for motor B
int motorDirection2B = 4;  // Pin connected to IN2 of the L298N for motor B

void setup() {
  Serial.begin(9600);
  pinMode(motorSpeedPinA, OUTPUT);
  pinMode(motorDirection1A, OUTPUT);
  pinMode(motorDirection2A, OUTPUT);

  pinMode(motorSpeedPinB, OUTPUT);
  pinMode(motorDirection1B, OUTPUT);
  pinMode(motorDirection2B, OUTPUT);
}

void loop() {
  // Move both motors forward for 1 second with speed control
  forward();
  delay(1000);

  // Move both motors in reverse for 1 second with speed control
  reverse();
  delay(1000);
}

void forward() {
  digitalWrite(motorDirection1A, HIGH);
  digitalWrite(motorDirection2A, LOW);
  analogWrite(motorSpeedPinA, 255); // Adjust speed for motor A as needed (0-255)

  digitalWrite(motorDirection1B, HIGH);
  digitalWrite(motorDirection2B, LOW);
  analogWrite(motorSpeedPinB, 255); // Adjust speed for motor B as needed (0-255)
}

void reverse() {
  digitalWrite(motorDirection1A, LOW);
  digitalWrite(motorDirection2A, HIGH);
  analogWrite(motorSpeedPinA, 255); // Adjust speed for motor A as needed (0-255)

  digitalWrite(motorDirection1B, LOW);
  digitalWrite(motorDirection2B, HIGH);
  analogWrite(motorSpeedPinB, 255); // Adjust speed for motor B as needed (0-255)
}
