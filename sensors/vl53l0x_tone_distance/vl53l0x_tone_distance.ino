#include <Wire.h>
#include <Adafruit_VL53L0X.h>
#define SPEAKER 9

Adafruit_VL53L0X lox = Adafruit_VL53L0X();

void setup() {
  Serial.begin(9600);
  pinMode(SPEAKER, OUTPUT);
  lox.begin();
}

void loop() {
  VL53L0X_RangingMeasurementData_t measure;
  lox.rangingTest(&measure, false); 
  int distance = measure.RangeMilliMeter / 10; 
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");
  tone(SPEAKER, 500 + distance * 5, 100); 
  delay(500); 
}
