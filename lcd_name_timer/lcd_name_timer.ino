

#include <LiquidCrystal.h>


const int rs=8;
const int en=9;
const int d0=5;
const int d1=4;
const int d2=3;
const int d3=2;

LiquidCrystal lcd(rs,en,d0,d1,d2,d3);

void setup() {
  lcd.begin(16,2);
  lcd.print("aditya");
 
}

void loop() {
  lcd.setCursor(0,5);
  
  lcd.print(millis()/1000);
  


} 
