

#include <ESP8266WiFi.h>

#define ssid "YOUR_WIFI_SSID"
#define password "YOUR_WIFI_PASSWORD"


void setup(void)
{ 
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid,password);


  Serial.begin(115200);
  
  while(WiFi.status() != WL_CONNECTED){
    delay(500);
    Serial.print(".");
  
  }
  Serial.println("");
  Serial.print("connected to");
  Serial.println(ssid);
  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());
  

}
void loop() {
  // Nothing
}
