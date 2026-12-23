#include <Servo.h>  // Library to control ESC

Servo esc;  // Create an ESC object to control the motor

int escPin = 3;  // The pin where the ESC is connected

void setup() {
  esc.attach(escPin);  // Attach the ESC to the specified pin
  Serial.begin(9600);
  Serial.println("ESC Test Code");

  // Start the motor by setting the throttle to 0
  esc.writeMicroseconds(1000);  // Minimum throttle (ESC expects a 1000-2000 microsecond PWM signal)
  delay(1000);  // Allow the ESC to initialize
}

void loop() {
  // Basic ramp-up test for the motor

  // Ramp up the speed
  for (int speed = 1000; speed <= 2000; speed += 10) {  // ESC range is typically 1000-2000 microseconds
    esc.writeMicroseconds(speed);  // Send PWM signal to the ESC
    delay(20);  // Small delay to allow the motor to accelerate smoothly
  }

  delay(2000);  // Hold at full speed for 2 seconds

  // Ramp down the speed
  for (int speed = 2000; speed >= 1000; speed -= 10) {
    esc.writeMicroseconds(speed);  // Reduce PWM signal to slow down the motor
    delay(20);  // Small delay for smooth deceleration
  }

  delay(2000);  // Hold at stop for 2 seconds
}
