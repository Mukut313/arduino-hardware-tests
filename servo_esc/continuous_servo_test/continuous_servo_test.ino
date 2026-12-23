#include <Servo.h>

Servo myservo;

void setup() {
  Serial.begin(9600);
  myservo.attach(9);
  
  delay(10);
  myservo.write(10);
  delay(2000);
}

void loop() {
  int val = 180; // Fixed speed value (90)
  Serial.println(val); // Print the fixed value (optional for debugging)
  
  // Map the received value (90) to a range suitable for controlling speed and direction
  int speed = map(val, 0, 180, 0, 180); // Map to 0-180
  // Convert to a value suitable for controlling speed and direction of the continuous rotation servo
  int pwm = map(speed, 0, 180, 0, 180); // Map to 0-180
  
  // Send the PWM signal to control the continuous rotation servo
  myservo.writeMicroseconds(1500 + pwm); // Center position for continuous rotation servo
  
  // You may add a delay here if needed to control the update rate of the servo
  // delay(100); // Adjust this delay as needed
}
