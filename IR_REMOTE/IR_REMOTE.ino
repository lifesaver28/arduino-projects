#include<IRremote.h>
int irecv_pin=7;
int led1=12;
int led2=3;
int state=0;
int i=0;
IRrecv irrecv(irecv_pin);
decode_results results;

void setup() {
   Serial.begin(9600);
    Serial.println("enbling IRin");
  
   irrecv.enableIRIn();

   pinMode(led1,OUTPUT);
   pinMode(led2,OUTPUT);
  
 


}

void loop() {
  if(irrecv.decode(&results)){
    
   Serial.println(results.value,HEX);
   if(results.value==0x1FEF807) 
   {
    if(state==0)
    {
      digitalWrite(led1,HIGH);
      state=1;
    }
    else
    {
      digitalWrite(led1,LOW);
      state=0;
    }
     if(results.value==0x1FED827)
     {
      if(state==0)
      {  
        digitalWrite(led2,HIGH);
       
        state=1;
      }
      else
      {
        digitalWrite(led2,LOW);
        state=0;
         if(results.value==0x1FEC03F)
     {
     


        
        
      }
     }      
     irrecv.resume();
    
  }

 delay(100);  
}
}  
}    
    
 
