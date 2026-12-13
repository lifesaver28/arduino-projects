#include <Wire.h>
#include <LiquidCrystal_I2C.h>

int rainsen 1
int moter 2

LiquidCrystal_I2C lcd(0x27, 8, 2);

void setup() {
  Serial.begin(115200);
  Wire.begin(3,4);
  lcd.init(); 
  lcd.backlight();
  pinMode(rainsen,INPUT);
  pinMode(moter,OUTPUT);
}

void loop() {
 if(analogRead(rainsen==1023))
 {
   digitalWrite(moter,HIGH);
 }
}