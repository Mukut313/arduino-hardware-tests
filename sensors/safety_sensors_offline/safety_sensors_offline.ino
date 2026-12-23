int mq_02 = 34;
int mq_05 = 35;
int ldrpin = 32;
int flamepin = 25;
int pirmotionpin = 33;

int relayOutput_mq_5 = 13;
int relayOutput_mq_2 = 12;
int relayOutput_ldrpin = 14;


int relayOutput_flamepin = 15;
int relayOutput_pirmotionpin = 18;

void setup() {
  Serial.begin(115200);
  pinMode(flamepin, INPUT);
  pinMode(ldrpin, INPUT);
  pinMode(mq_02, INPUT); // initialize pin as OUTPUT
  pinMode(mq_05, INPUT);
  pinMode(pirmotionpin, INPUT);

  pinMode(relayOutput_mq_5, OUTPUT);
  pinMode(relayOutput_mq_2, OUTPUT);
  pinMode(relayOutput_ldrpin, OUTPUT);
  pinMode(relayOutput_flamepin, OUTPUT);
  pinMode(relayOutput_pirmotionpin, OUTPUT);



  digitalWrite(relayOutput_mq_2, HIGH);
  digitalWrite(relayOutput_mq_5, HIGH);

}
void loop() {
  int mq_02_data = analogRead(mq_02);
  int mq_05_data = analogRead(mq_05);
  int ldrdata = digitalRead(ldrpin);
  int flamedata = digitalRead(flamepin);
  int pirmotiondata = digitalRead(pirmotionpin);

  if (pirmotiondata == 1){
    digitalWrite(relayOutput_pirmotionpin, HIGH);
    Serial.println("Motion detected");
    }
  else{
    digitalWrite(relayOutput_pirmotionpin, LOW);
    Serial.println("Motion not detected");
    }
  if (flamedata == 1){
    digitalWrite(relayOutput_flamepin, HIGH);
    Serial.println("Flame not detected");
    }
  else{
    digitalWrite(relayOutput_flamepin, LOW);
    Serial.println("Flame detected");
    }
  if (ldrdata == 1){
    digitalWrite(relayOutput_ldrpin, LOW);
    Serial.println("light not detected");
    }
  else{
        digitalWrite(relayOutput_ldrpin, HIGH);
        Serial.println("light detected");
    }
  if (mq_02_data > 500) {
    digitalWrite(relayOutput_mq_2, LOW); // turn relay on
    Serial.println("gas1 detected");
  }
  else {
    digitalWrite(relayOutput_mq_2, HIGH);
    Serial.println("gas1 not detected");
  }
  if (mq_05_data > 500) {
    digitalWrite(relayOutput_mq_5, LOW); // turn relay on
    Serial.println("gas2 detected");
  }
  else {
    digitalWrite(relayOutput_mq_5, HIGH);
    Serial.println("gas2 not detected");
  }
 delay(1500);
}
