const int Trigger=0;
const int echo=1;
long duration;
long cm;
long inches;
int moter1a=3;
int moter1b=4;
int moter2a=5;
int moter2b=6;
void setup()
{
  Serial.begin(9600);
  pinMode(Trigger,OUTPUT);
  pinMode(echo,INPUT);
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




       if cm<18
