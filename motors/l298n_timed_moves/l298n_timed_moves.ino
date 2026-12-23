#define ena 6
#define in1 5
#define in2 4
#define in3 9
#define in4 7
#define enb 10

void setup() {
  pinMode(ena, OUTPUT);
  pinMode(enb, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);

  // Initialize motor direction and speed
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);

  // Set initial motor speeds (PWM values)
  analogWrite(ena, 150);  // Adjust the values for your motors
  analogWrite(enb, 150);  // Adjust the values for your motors
}

void loop() {
  // Forward motion
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);

  analogWrite(ena, 80);  // Adjust the values for your motors
  analogWrite(enb, 150);  // Adjust the values for your motors

  delay(3000);  // Move forward for 3 seconds

  // Stop the motors
//  digitalWrite(ena, LOW);
//  digitalWrite(enb, LOW);
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);

  // Pause before reversing
  delay(2000);  // Pause for 2 seconds

  // Backward motion
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
//
//  analogWrite(ena, 150);  // Adjust the values for your motors
//  analogWrite(enb, 150);  // Adjust the values for your motors

  delay(3000);  // Move backward for 3 seconds

  // Stop the motors
//  digitalWrite(ena, LOW);
//  digitalWrite(enb, LOW);
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);

  // Pause before repeating the loop
  delay(2000);  // Pause for 2 seconds
}
