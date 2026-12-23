#include <Servo.h>

Servo myServo;  // Create a Servo object
#define servoPin 11  // Define the pin connected to the servo

void setup() {
  Serial.begin(9600);  // Start serial communication
  myServo.attach(servoPin);  // Attach the servo to the defined pin
  myServo.write(90);  // Initialize the servo to the 90-degree position
  Serial.println("Enter an angle between 0 and 180 to control the servo:");
}

void loop() {
  if (Serial.available()) {  // Check if data is available on the serial port
    String input = Serial.readStringUntil('\n');  // Read the input string until newline
    input.trim();  // Remove any extra whitespace

    // Check if the input is a valid number
    if (input.toInt() >= 0 && input.toInt() <= 180) {
      int angle = input.toInt();  // Convert the string input to an integer
      myServo.write(angle);  // Move the servo to the specified angle
      Serial.print("Servo moved to: ");
      Serial.print(angle);
      Serial.println(" degrees");
    } else {
      Serial.println("Invalid input. Please enter a number between 0 and 180.");
    }
  }
}
