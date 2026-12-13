
//#define BLYNK_PRINT Serial

/*#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

#include <Wire.h>*/
//#include <LiquidCrystal_I2C.h>
#include<math.h>
#define ThermistorPin A0

/*char auth[] = "API";
char ssid[] = "Rekha iPhone";
char pass[] = "Rekha1986";*/

int Vo;
float R1 = 10000;
float logR2, R2, T;
float c1 = 1.009249522e-03, c2 = 2.378405444e-04, c3 = 2.019202697e-07;
float C;

//LiquidCrystal_I2C lcd(0x27, 16, 2);


void setup()
{
  // Debug console
  Serial.begin(115200);

  //Blynk.begin(auth, ssid, pass, "blynk.cloud", 80);
  pinMode(ThermistorPin,INPUT);
  delay(2000);
  //Wire.begin(2,0);
  //lcd.init();   // initializing the LCD
  //lcd.backlight();
}

void loop()
{
  //Blynk.run();
  Vo = analogRead(ThermistorPin);
  R2 = R1 * (1023.0 / (float)Vo - 1.0);
  //log(R2) = log(R2);
  T = (1.0 / (c1 + c2*log(R2) + c3*log(R2)*log(R2)*log(R2)));
  T = T - 273.15;
  T = (T * 9.0)/ 5.0 + 32.0; 
  //T=T+5;

  Serial.print("Temperature: "); 
  Serial.print(C);
  Serial.println(" C"); 
 /* Blynk.virtualWrite(V1,T);
  C = (T - 32) * 5/9;
  Blynk.virtualWrite(V2,C);
  lcd.setCursor(2, 0);
  lcd.print("temp=");
  lcd.print(T);
  lcd.print(".F");
  lcd.setCursor(2, 1);
  lcd.print("temp=");
   lcd.print(C);
   lcd.print(".C");*/
  delay(1000);
}
