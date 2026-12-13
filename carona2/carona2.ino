#include <Servo.h>
Servo servo;
int IR=3;
int g=8;
int v=7;





void setup() {
  servo.attach(10);  
  
    pinMode(IR, INPUT); 
     pinMode(v, OUTPUT);  
    pinMode(g, OUTPUT); 
}

void loop() {

  digitalWrite(v,HIGH);
 
 digitalWrite(g,LOW);
  
  digitalRead(IR);
  if(IR==HIGH)
  {
     servo.write(90);
  }
else
{

     servo.write(0);
  }  
}
