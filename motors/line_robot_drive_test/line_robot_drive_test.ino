#include <NewPing.h>
#define TRIGGER_Pin 3
#define ECHO_Pin 2
#define PWMA 6
#define AIN1 5
#define AIN2 4
#define BIN1 7
#define BIN2 8
#define PWMB 9


// #define IR1  A1
#define IR2  A0
#define IR3  A3
#define IR4  A1
#define IR5  A2
#define IR6  A4
#define IR7  A5
#define IR8  A6
#define IR9  A7
// #define IR10

#define MAX_DISTANCE 100

NewPing sonar(TRIGGER_Pin, ECHO_Pin, MAX_DISTANCE);

void setup()
{
  Serial.begin(9600);
  pinMode(TRIGGER_Pin, OUTPUT);
  pinMode(ECHO_Pin, INPUT);

  pinMode(PWMA,OUTPUT);
  pinMode(PWMB,OUTPUT);
  pinMode(AIN1,OUTPUT);
  pinMode(AIN2,OUTPUT);
  pinMode(BIN1,OUTPUT);
  pinMode(BIN2,OUTPUT);

  pinMode(IR2, INPUT);
  pinMode(IR3, INPUT);
  pinMode(IR4, INPUT);
  pinMode(IR5, INPUT);
  pinMode(IR6, INPUT);
  pinMode(IR7, INPUT);
  pinMode(IR8, INPUT);
  pinMode(IR9, INPUT);

  pinMode(12, OUTPUT);

  digitalWrite(12, HIGH);
}

void loop()
{
    int ir2 = analogRead(IR2);
    int ir3 = analogRead(IR3);
    int ir4 = analogRead(IR4);
    int ir5 = analogRead(IR5);
    int ir6 = analogRead(IR6);
    int ir7 = analogRead(IR7);
    int ir8 = analogRead(IR8);
    int ir9 = analogRead(IR9);

    unsigned int distance = sonar.ping_cm();

    
    analogWrite(PWMA, 80);
    analogWrite(PWMB, 80);

    // both motors forward
    digitalWrite(AIN1, HIGH);
    digitalWrite(AIN2, LOW);
    digitalWrite(BIN1, HIGH);
    digitalWrite(BIN2, LOW);
    delay(5000);

    // both motors stopped
    digitalWrite(AIN1, LOW);
    digitalWrite(AIN2, LOW);
    digitalWrite(BIN1, LOW);
    digitalWrite(BIN2, LOW);

    delay(5000);

    digitalWrite(AIN1, LOW);
    digitalWrite(AIN2, HIGH);
    digitalWrite(BIN1, LOW);
    digitalWrite(BIN2, HIGH);
    
    delay(5000);
    
    // both motors stopped
    digitalWrite(AIN1, LOW);
    digitalWrite(AIN2, LOW);
    digitalWrite(BIN1, LOW);
    digitalWrite(BIN2, LOW);
    // analogWrite(PWMB,0);

    delay(5000);
}
