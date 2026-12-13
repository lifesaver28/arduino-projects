
#define BLYNK_PRINT Serial

#include <Servo.h>
#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

#define irIN D0
#define irOUT D1
#define ir1 D2
#define ir2 D8
#define ir3 D4
#define ir4 D5

char auth[] = "API";
char ssid[] = "iPhone";
char pass[] = "Rekha1986";

Servo servoIN; 
Servo servoOUT;
void setup()
{
  Serial.begin(9600);
  Blynk.begin(auth, ssid, pass, "blynk.cloud", 80);

   servoIN.attach(12);
   servoOUT.attach(13);

  pinMode(ir4,INPUT);
  pinMode(ir3,INPUT);
  pinMode(ir2,INPUT);
  pinMode(ir1,INPUT);
  pinMode(irIN,INPUT);
  pinMode(irOUT,INPUT);
 
}

void loop()
{ 
  
Blynk.run();
if(digitalRead(irIN)==LOW)
{
while(digitalRead(irIN)==LOW)
{
   Blynk.virtualWrite(V5,HIGH);
  servoIN.write(180);
}
delay(1000);
}
else
{
  Blynk.virtualWrite(V5,LOW);
  delay(1000);
  servoIN.write(0);
}



if(digitalRead(irOUT)==LOW)
{
while(digitalRead(irOUT)==LOW)
{
  Blynk.virtualWrite(V6,HIGH);
  servoOUT.write(180);
}
delay(1000);
}else
{
  Blynk.virtualWrite(V6,LOW);
  delay(1000);
  servoOUT.write(0);
  
}




if(digitalRead(ir1)==LOW)
{
  Blynk.virtualWrite(V1,HIGH);
}
else
{
  Blynk.virtualWrite(V1,LOW);
}





if(digitalRead(ir2)==LOW)
{
  Blynk.virtualWrite(V2,HIGH);
}
else
{
  Blynk.virtualWrite(V2,LOW);
}



if(digitalRead(ir3)==LOW)
{
  Blynk.virtualWrite(V3,HIGH);
}
else
{
  Blynk.virtualWrite(V3,LOW);
}
  



if(digitalRead(ir4)==LOW)
{
  Blynk.virtualWrite(V4,HIGH);
}
else
{
  Blynk.virtualWrite(V4,LOW);
}

}

