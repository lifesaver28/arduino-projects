int LED=7;
int button=8;
void setup() {
 pinMode(LED, OUTPUT);
 pinMode(button, INPUT);

}

void loop() {
 if(digitalRead(button==HIGH))
 

{
digitalWrite(LED, HIGH);

}
if(digitalRead(button==LOW))
{
digitalWrite(LED, LOW);
}

}
