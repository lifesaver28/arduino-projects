
int Obstaclepin=7;
int Obstacle=LOW;
int motorPin1a=5;
int motorPin1b=2;
int motorPin2b=6;
int motorPin2a=3;
int en1=10;
int en2=9;
  void setup() {

pinMode( Obstaclepin,INPUT);
pinMode( motorPin1a,OUTPUT);
pinMode( motorPin1b,OUTPUT);
pinMode( motorPin2a,OUTPUT); 
pinMode( motorPin2b,OUTPUT);
 Serial.begin(9600);


}

void loop() {
 Obstacle=digitalRead(Obstaclepin);
if( Obstacle==HIGH)
 {
  analogWrite(en1,200);
  analogWrite(en2,200);

digitalWrite( motorPin1a,LOW);
digitalWrite( motorPin1b,HIGH);
digitalWrite(motorPin2a,HIGH);
digitalWrite(motorPin2b,LOW);
Serial.println(" Obstacle!!!");
 }
else
{
   analogWrite(en1,200);
  analogWrite(en2,200);

  digitalWrite(motorPin1a,LOW);
  digitalWrite(motorPin1b,LOW);
  digitalWrite(motorPin2a,LOW);
  digitalWrite(motorPin2b,LOW);
}}
