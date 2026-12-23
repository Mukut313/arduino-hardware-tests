int motorDirection1A = 3;  // Pin connected to IN1 of the L298N for motor A
int motorDirection2A = 5;  // Pin connected to IN2 of the L298N for motor A
int motorDirection1B = 6; // Pin connected to IN1 of the L298N for motor B
int motorDirection2B = 9; // Pin connected to IN2 of the L298N for motor B

void setup() {
  pinMode(motorDirection1A, OUTPUT);
  pinMode(motorDirection2A, OUTPUT);
  pinMode(motorDirection1B, OUTPUT);
  pinMode(motorDirection2B, OUTPUT);
}

void loop() {
  // Move both motors forward for 1 second
  forward();
  delay(1000);

  // Move both motors in reverse for 1 second
  reverse();
  delay(1000);
}

void forward() {
  digitalWrite(motorDirection1A, HIGH);
  digitalWrite(motorDirection2A, LOW);
  digitalWrite(motorDirection1B, HIGH);
  digitalWrite(motorDirection2B, LOW);
}

void reverse() {
  digitalWrite(motorDirection1A, LOW);
  digitalWrite(motorDirection2A, HIGH);
  digitalWrite(motorDirection1B, LOW);
  digitalWrite(motorDirection2B, HIGH);
}
