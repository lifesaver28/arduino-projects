
#include <AFMotor.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>


AF_DCMotor motor(2);

const uint8_t customSDA = A4;
const uint8_t customSCL = A3;
LiquidCrystal_I2C lcd(0x27, 16, 2);


void setup() {
  Serial.begin(115200);
  lcd.init(); 
  lcd.backlight();
  lcd.print("welcome !!");
  pinMode(A2,INPUT_PULLUP);
  pinMode(A1,INPUT);
}

void loop() {
 Serial.println(analogRead(A2));
 if(analogRead(A1)<600)
 {
  motor.run(FORWARD);
   motor.setSpeed(225);
   
 }
 else 
 {
   motor.setSpeed(0);
 }
 
 if(analogRead(A2)<600)
 {
   lcd.print("TANK IS FULL !!");
   motor.run(RELEASE);
   delay(1000);
   lcd.clear();
 }

}
