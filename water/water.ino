const int Trigger=2;
const int echo=3;
long duration;
long cm;
long inches;
void setup()
{
  Serial.begin(9600);
  pinMode(Trigger,OUTPUT);
  pinMode(echo,INPUT);
   pinMode(0,OUTPUT);pinMode(1,OUTPUT);pinMode(10,OUTPUT);pinMode(11,OUTPUT);pinMode(4,OUTPUT);pinMode(5,OUTPUT);pinMode(6,OUTPUT);pinMode(7,OUTPUT);pinMode(8,OUTPUT);pinMode(9,OUTPUT);
   
}
void loop() 
{
  digitalWrite(Trigger,HIGH);
  digitalWrite( Trigger,LOW);
  duration=pulseIn( echo,HIGH);
  cm = (duration/2)/29.1;
  inches=(duration/2)/74;
   Serial.print(inches);
    Serial.print("inches");
     Serial.print(cm);
      Serial.print("cm");
       Serial.println();
       delay(250);
   

if(cm==12
{
  gitalWrite(1,HIGH);
delay(100);

}
if(cm==11)
{
digitalWrite(7,HIGH);
delay(90);

}
if(cm==8)
{
digitalWrite(6,HIGH);
delay(80);

}
if(cm==7)
{
digitalWrite(5,HIGH);
delay(70);

}
if(cm==6)
{
digitalWrite(4,HIGH);
delay(60);

}
if(cm==5)
{
digitalWrite(10,HIGH);
delay(50);

}
if(cm==4)
{
digitalWrite(9,HIGH);
delay(40);

}
if(cm==3)
{
digitalWrite(11,HIGH);
delay(30);

}

if(cm==2)
{
digitalWrite(12,HIGH);
delay(20);

}
if(cm==1)
{
digitalWrite(13,HIGH);
delay(10);

}
if(cm==0)
{
digitalWrite(0,HIGH);


}
if(cm==9)
{
digitalWrite(4,HIGH);
digitalWrite(5,LOW);
digitalWrite(6,LOW);
digitalWrite(7,LOW);  
}
}
