#include<Servo.h>
Servo servo;
int pos=0;
int pot=A1;
  void setup()
  {
servo.attach(9);
Serial.begin(9600);
}

void loop()
{
for(pos=0;pos<=45;pos+=1)
{

servo.write(pos);

delay(0);
Serial.println(pos);
}

for(pos=45;pos>=0;pos-=1)
{
servo.write(pos);
delay(0);
Serial.println(pos);

}
}
