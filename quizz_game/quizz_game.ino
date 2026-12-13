#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);
int pb1 =3;
int randomNumber1 =0;
int randomNumber2 =0;
int randomNumber3 =0;
int randomNumber4 =0;
int i=0;
int i2=0;
int i3=0;

void setup() {
  Serial.begin(115200);
  lcd.init(); 
  lcd.backlight();
  pinMode(pb1,INPUT_PULLUP);
   lcd.print("welcome !!");
}

void loop() {
 
  if(digitalRead(pb1)==LOW)
  {
    i=0;
    i2=0;
    i3=0;
    lcd.clear();
     randomNumber1 = random(0,9);
     randomNumber2 = random(0,9);
     randomNumber3 = random(0,9);
     lcd.setCursor(0, 0);
     lcd.print("Here we go!");
     while(i<4)
     {
      lcd.setCursor(1, 1);
      lcd.print("1");
      delay(100);
      lcd.setCursor(1, 1);
      lcd.print("2");
      delay(100);
      lcd.setCursor(1, 1);
       lcd.print("3");
      delay(100);
      lcd.setCursor(1, 1);
      lcd.print("4");
      delay(100);
      lcd.setCursor(1, 1);
       lcd.print("5");
      delay(100);
      lcd.setCursor(1, 1);
      lcd.print("6");
      delay(100);
      lcd.setCursor(1, 1);
       lcd.print("7");
      delay(100);
      lcd.setCursor(1, 1);
      lcd.print("8");
      delay(100);
      lcd.setCursor(1, 1);
       lcd.print("9");
      delay(100);
      i=i+1;
     }
     lcd.setCursor(1,1);
     lcd.print(randomNumber1);
     delay(1000);
     while(i2<4)
     {
      lcd.setCursor(4, 1);
      lcd.print("1");
      delay(100);
      lcd.setCursor(4, 1);
      lcd.print("2");
      delay(100);
      lcd.setCursor(4, 1);
       lcd.print("3");
      delay(100);
      lcd.setCursor(4, 1);
      lcd.print("4");
      delay(100);
      lcd.setCursor(4, 1);
       lcd.print("5");
      delay(100);
      lcd.setCursor(4, 1);
      lcd.print("6");
      delay(100);
      lcd.setCursor(4, 1);
       lcd.print("7");
      delay(100);
      lcd.setCursor(4, 1);
      lcd.print("8");
      delay(100);
      lcd.setCursor(4, 1);
       lcd.print("9");
      delay(100);
      i2=i2+1;
     }
     lcd.setCursor(4,1);
     lcd.print(randomNumber2);
     //delay(1000);
     /*while(i3<4)
     {
      lcd.setCursor(7, 1);
      lcd.print("1");
      delay(100);
      lcd.setCursor(7, 1);
      lcd.print("2");
      delay(100);
      lcd.setCursor(7, 1);
       lcd.print("3");
      delay(100);
      lcd.setCursor(7, 1);
      lcd.print("4");
      delay(100);
      lcd.setCursor(7, 1);
       lcd.print("5");
      delay(100);
      lcd.setCursor(7, 1);
      lcd.print("6");
      delay(100);
      lcd.setCursor(7, 1);
       lcd.print("7");
      delay(100);
      lcd.setCursor(7, 1);
      lcd.print("8");
      delay(100);
      lcd.setCursor(7, 1);
       lcd.print("9");
      delay(100);
      i3=i3+1;
     }
     lcd.setCursor(7,1);
     lcd.print(randomNumber3);*/
     delay(5000);
     lcd.clear();
     lcd.print("welcome!!");
  }
 



}
