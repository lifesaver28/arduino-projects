
#define BLYNK_PRINT Serial


#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>


char auth[] = "API";//auth code
char ssid[] = "Rekha iPhone";//SSID
char pass[] = "Rekha0186";//pass


#define moter D1//conect FAN to D1
#define led D2//conect led to D2
void setup()
{
  Serial.begin(9600);
  pinMode(fan,OUTPUT);
  pinMode(led,OUTPUT);
  Blynk.begin(auth, ssid, pass, "blynk.cloud", 80);
 
}

void loop()
{
  Blynk.run();
  //taken over by blynk
}

