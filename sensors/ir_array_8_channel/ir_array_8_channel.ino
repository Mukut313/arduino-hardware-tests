// Define the number of IR sensors
const int numSensors = 8;

// Define the array of sensor pins
const int sensorPins[numSensors] = {A0, A1, A2, A3, A4, A5, A6, A7};

void setup() {
  // Start serial communication
  Serial.begin(9600);
}

void loop() {
  // Read values from each sensor and print to Serial Monitor
  for (int i = 0; i < numSensors; i++) {
    int sensorValue = analogRead(sensorPins[i]);
    Serial.print("Sensor ");
    Serial.print(i);
    Serial.print(": ");
    Serial.println(sensorValue);
  }

  // Add a delay if needed
  delay(1000);
}
