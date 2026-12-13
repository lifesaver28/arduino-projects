#define BLYNK_PRINT Serial

#include <BlynkSimpleEsp8266.h>
#include <ThingSpeak.h>
#include <WiFiClient.h>
#include <ESP8266WiFi.h>
#include <DHT.h>
#include <DHT_U.h>

#define sen D4
#define mosturesen A0//sencers

#define pump D0
#define pumpfl V3//pump and pump flag

#define fan D8
#define fanfl V1//fan and fan flag

#define humedfire D1
#define humedfirefl V2//humedefire and its flag

int mosture=0;
int temp=0;
int humed=0;
int val=0;

char auth[] = "API";
char ssid[] = "Rekha iPhone";
char pass[] = "Rekha0186";

DHT dht(sen,DHT11);

void setup()
{
  // Debug console
  Serial.begin(9600);
  pinMode(fan,OUTPUT);  
  pinMode(mosturesen,INPUT);
  pinMode(humedfire,OUTPUT);
  pinMode(pump,OUTPUT);
  Blynk.begin(auth, ssid, pass, "blynk.cloud", 80);
   dht.begin();
}

void loop()
{
  Blynk.run();
  val=analogRead(mosturesen);
  mosture=100-(val/10.24);
  temp=dht.readTemperature(); //store tempture in temp
  humed=dht.readHumidity();  //store humedity in humed
  Serial.print(temp);
  Serial.print("-");  
  Serial.print(humed);
  Serial.print("-");
  Serial.print(mosture);
  Serial.print("-");
  Serial.println("");
  if(temp > 37)
  {
    digitalWrite(fan,HIGH);   
    Blynk.virtualWrite(fanfl,HIGH);
  }
  if(temp < 39)
  { 
    digitalWrite(fan,LOW);
    Blynk.virtualWrite(fanfl,LOW); 
  } 
  if(humed < 60)
  {
    digitalWrite(humedfire,HIGH);   
    Blynk.virtualWrite(humedfirefl,HIGH);
  }
  if(humed > 70)
  { 
   digitalWrite(humedfire,LOW);
   Blynk.virtualWrite(humedfirefl,LOW); 
  } 
   if(mosture < 10)
  {
    digitalWrite(pump,HIGH);   
    Blynk.virtualWrite(pumpfl,HIGH);
  }
  if(mosture > 70)
  { 
    digitalWrite(pump,LOW);
    Blynk.virtualWrite(pumpfl,LOW);
  }
  Blynk.virtualWrite(V4,humed);
  Blynk.virtualWrite(V5,temp);
  Blynk.virtualWrite(V6,mosture);
}
