int ir=4;
int led=7;

void setup() {
  pinMode(led,OUTPUT);
  pinMode(ir,INPUT);
  delay(7000);

}

void loop() {
  digitalWrite(ir,HIGH);
      digitalRead(ir);
      if(ir==LOW)
      {
digitalWrite(led,HIGH);
      }
}
