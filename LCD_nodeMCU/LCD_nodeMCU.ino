#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(115200);
   Wire.begin(2,0);
  lcd.init(); 
  lcd.backlight();
}

void loop() {

}