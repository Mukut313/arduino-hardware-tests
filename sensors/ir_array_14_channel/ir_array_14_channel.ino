int irPins[14] = {A0, A1, A2, A3, A4, A5, A6, A7, A8, A9, A10, A11, A12, A13}; // Analog pins for 14 sensors

void setup() {
  Serial.begin(9600);
  
  // Set all analog pins as input (this is the default behavior, but it's good practice to specify)
  for (int i = 0; i < 14; i++) {
    pinMode(irPins[i], INPUT);
  }
}

void loop() {
  // Read and print values from all 14 analog sensors
  for (int i = 0; i < 14; i++) {
    int sensorValue = analogRead(irPins[i]);
    Serial.print(sensorValue);
    Serial.print("\t");  // Print a tab space between values
  }
  
  Serial.println();  // Move to the next line after printing all sensor values
  delay(500);        // Delay for readability
}
