#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <WiFiUdp.h>
#include <NTPClient.h>
#include <DHT.h>

const char* ssid = "ZTE_2.4G_Pe6i3e";
const char* password = "2jLU3jPh";

LiquidCrystal_I2C lcd(0x27, 16, 2);
WiFiUDP ntpUDP;
NTPClient timeClient(ntpUDP, "pool.ntp.org", 19800, 60000);

#define buzz D1
#define shok D0
#define pb D8
const int Thour=20;
const int Tmin=6;
const int Tsec=2;

void setup() {
  Serial.begin(115200);
  Wire.begin(14,0);
  lcd.init(); 
  lcd.backlight();

  timeClient.begin();
  timeClient.setTimeOffset(19800);

  pinMode(buzz,OUTPUT);
   pinMode(pb,INPUT_PULLDOWN_16);
   pinMode(shok,OUTPUT);
   WiFi.begin(ssid, password);
   
  while (WiFi.status() != WL_CONNECTED) {
    delay(1000);
    lcd.setCursor(0,0);
    lcd.print("Connecting......");
  }
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Connected!");
  delay(1000);

}

void loop() 
{ 
  String time;
  timeClient.update();
  lcd.setCursor(0,0);
  /*lcd.print("Current time: ");
  lcd.setCursor(0,1);
  time = timeClient.getFormattedTime();
  lcd.print(time);
  Serial.println(time);
  delay(2000);*/

  lcd.clear();
  lcd.print("Time:");
  lcd.setCursor(6, 0);
  lcd.print(timeClient.getHours());
  lcd.setCursor(8, 0);
  lcd.print(":");
  lcd.setCursor(9, 0);
  lcd.print(timeClient.getMinutes());
  lcd.setCursor(11, 0);
  lcd.print(":");
  lcd.setCursor(12, 0);
  lcd.print(timeClient.getSeconds());
  delay(400);
  
  Serial.println("Time:");
  
  Serial.print(timeClient.getHours());
 
  Serial.print(":");

  Serial.print(timeClient.getMinutes());

  Serial.print(":");

  Serial.print(timeClient.getSeconds());

  if(timeClient.getHours()==Thour && timeClient.getMinutes()==Tmin && timeClient.getSeconds()== Tsec)
  {
    int i =0;
    i= digitalRead(pb);
    digitalWrite(shok, LOW);
    while (i == LOW)
    {
      i= digitalRead(pb);
      Serial.println("high");
      digitalWrite(buzz, HIGH);
      
      delay(200);
      digitalWrite(buzz, LOW);
      delay(300);
    }
    delay(100);
    if(i== HIGH)
    {
       digitalWrite(shok, HIGH);
      delay(2000);
    }
  }

}
