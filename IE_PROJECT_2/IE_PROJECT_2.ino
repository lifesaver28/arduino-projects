#include<Servo.h>
Servo servo;
int pos=0;
int motorPin1=2;
int motorPin3=5;
void setup(){
  servo.attach(9);
   pinMode(Trigger,OUTPUT);
pinMode( motorPin1,OUTPUT);
pinMode( motorPin3,OUTPUT);
pinMode(echo,INPUT);
}

void loop() {
  
{if(Trigger==HIGH)for(pos=0;pos<=90;pos+=1)
for(pos=0;pos<=;180pos-=1)
 servo write(pos);
 delay(4000)
digitalWrite( motorPin1,LOW);

digitalWrite( motorPin3,HIGH);}

 {else
 digitalWrite( motorPin1,HIGH);

digitalWrite( motorPin3,HIGH);

}
}
   
