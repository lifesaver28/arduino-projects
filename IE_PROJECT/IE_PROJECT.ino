#include<Servo.h>
Servo servo;
const int Trigger=2;
const int echo=3;
int motorPin1=5;
int motorPin2=6;
int motorPin3=3;
int motorPin4=2;
int pos=0;

void setup(){

servo.attach(9);
   pinMode(Trigger,OUTPUT);
pinMode( motorPin1,OUTPUT);
pinMode( motorPin2,OUTPUT);
pinMode(motorPin3,OUTPUT);
pinMode(motorPin4,OUTPUT);
pinMode(echo,INPUT);
}

void loop() {
  {
  
if(Trigger==HIGH)
{
for(pos=0;pos<=90;pos+=1)
}
{
for(pos=90;pos>=0;pos-=1)for(pos=0;pos>=-90;pos-=1)
}
 servo.write(pos);
 delay(4000);
digitalWrite( motorPin1,LOW);
digitalWrite(motorPin2,LOW);
digitalWrite( motorPin3,HIGH);
digitalWrite( motorPin4,HIGH);}{
 else
 digitalWrite( motorPin1,HIGH);
digitalWrite(motorPin2,HIGH);
digitalWrite( motorPin3,HIGH);
digitalWrite( motorPin4,HIGH);
}
}
