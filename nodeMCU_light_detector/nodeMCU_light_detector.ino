# define light D4
# define ldr A0
void setup() {
  pinMode(light,OUTPUT);
  pinMode(ldr,INPUT);
  Serial.begin(115200);

}

void loop(){
  if(analogRead(ldr) < 200)
  {
    digitalWrite(light,LOW);
  }
  else
  {
    digitalWrite(light,HIGH);
  }
}
