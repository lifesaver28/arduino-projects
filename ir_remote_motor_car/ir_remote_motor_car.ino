#include<IRremote.h>
int irecv_pin=7;
int state=0;
int i=0;
int motorPin1a=5;
int motorPin1b=2;
int motorPin2b=6;
int motorPin2a=3;
int en1=10;
int en2=9;
 IRrecv irrecv(irecv_pin);
decode_results results;

void setup() {
   Serial.begin(9600);
    Serial.println("enbling IRin");
  
   irrecv.enableIRIn();
pinMode( motorPin1a,OUTPUT);
pinMode( motorPin1b,OUTPUT);
pinMode( motorPin2a,OUTPUT); 
pinMode( motorPin2b,OUTPUT);

  

}

void loop() {
  if(irrecv.decode(&results)){
    
   Serial.println(results.value,HEX);
   if(results.value==0x1FE50AF) 
   {
   
   
      
    
   analogWrite(en1,200);
   
   analogWrite(en2,200);
      digitalWrite( motorPin1a,LOW);
digitalWrite( motorPin1b,HIGH);
digitalWrite(motorPin2a,HIGH);
digitalWrite(motorPin2b,LOW);
state=1;
    }
else
/*{
 digitalWrite( motorPin1a,LOW);
digitalWrite( motorPin1b,LOW);
digitalWrite(motorPin2a,LOW);
digitalWrite(motorPin2b,LOW);
state=1;

    }*/
    if(results.value==0x1FED827)
    {
     
      
   analogWrite(en1,200);
   
   analogWrite(en2,200);
      digitalWrite( motorPin1a,HIGH);
digitalWrite( motorPin1b,LOW);
digitalWrite(motorPin2a,LOW);
digitalWrite(motorPin2b,HIGH);
state=1;
    }


     
else if(results.value==0xFFFFFFFF)
    {
      
      
   analogWrite(en1,200);
   
   analogWrite(en2,200);
      digitalWrite( motorPin1a,HIGH);
digitalWrite( motorPin1b,LOW);
digitalWrite(motorPin2a,HIGH);
digitalWrite(motorPin2b,LOW);
state=1;
    }
else
{
 digitalWrite( motorPin1a,LOW);
digitalWrite( motorPin1b,LOW);
digitalWrite(motorPin2a,LOW);
digitalWrite(motorPin2b,LOW);
state=1;
}
if(results.value==0x1FE30CF)
    {
      
      
   analogWrite(en1,200);
   
   analogWrite(en2,200);
      digitalWrite( motorPin1a,LOW);
digitalWrite( motorPin1b,HIGH);
digitalWrite(motorPin2a,LOW);
digitalWrite(motorPin2b,HIGH);
state=1;
    }
else
{
 digitalWrite( motorPin1a,LOW);
digitalWrite( motorPin1b,LOW);
digitalWrite(motorPin2a,LOW);
digitalWrite(motorPin2b,LOW);
state=1;
{
        
        
      }
      
     }      
     irrecv.resume();
 }
  }

 delay(100);  
}
  }





  
     
    
 
