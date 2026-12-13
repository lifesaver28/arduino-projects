#define red D3
#define blue D1
#define green D2
void setup() 
{
pinMode(red,OUTPUT);
pinMode(green,OUTPUT);
pinMode(blue,OUTPUT);

}

void loop() {
analogWrite(red,255);
delay(500);
analogWrite(red,155);
delay(500);
analogWrite(red,55);
delay(500);
analogWrite(red,0);
delay(500);

analogWrite(blue,255);
delay(500);
analogWrite(blue,155);
delay(500);
analogWrite(blue,55);
delay(500);
analogWrite(blue,0);
delay(500);

analogWrite(green,255);
delay(500);
analogWrite(green,155);
delay(500);
analogWrite(green,55);
delay(500);
analogWrite(green,0);
delay(500);
/*analogWrite(blue,0);
analogWrite(green,0);
delay(1000);
analogWrite(red,0);
analogWrite(blue,127);
analogWrite(green,0);
delay(1000);
analogWrite(red,0);
analogWrite(blue,0);
analogWrite(green,225);
delay(1000);*/


}
