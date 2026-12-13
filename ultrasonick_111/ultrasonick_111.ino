const int Trigger=2;
const int echo=3;
long duration;
long cm;
long inches;
int m1a=4;
int m1b=5;
int m2a=6;
int m2b=7;
int en1=9;
int en2=10;
void setup()
{
  Serial.begin(9600);
  pinMode(Trigger,OUTPUT);
  pinMode(echo,INPUT);
    pinMode(m1a,OUTPUT);
    pinMode(m1b,OUTPUT);
    pinMode(m2a,OUTPUT);
    pinMode(m2b,OUTPUT);
    pinMode(en1,OUTPUT);
    pinMode(en2,OUTPUT);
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
       if(cm==10)
       {
        analogWrite(en2,225);
        analogWrite(en1,225);
        
        digitalWrite(m1a,LOW);
       digitalWrite(m1b,HIGH);
   digitalWrite(m2a,LOW);
digitalWrite(m2b,HIGH);
delay(100);
digitalWrite(m1a,LOW);
       digitalWrite(m1b,HIGH);
   digitalWrite(m2a,HIGH);
digitalWrite(m2b,HIGH);
delay(1000);
       }
       else
   {
    analogWrite(en2,225);
        analogWrite(en1,225);
      digitalWrite(m1a,HIGH);
       digitalWrite(m1b,LOW);
   digitalWrite(m2a,HIGH);
digitalWrite(m2b,LOW);   
   }
   }
