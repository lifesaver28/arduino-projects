int ledpin=6;
int brightness=5;
int fadeamount=715;
void setup() {
  pinMode (ledpin, OUTPUT);
  

}

void loop() {
  analogWrite(ledpin,brightness);
  if (brightness<5||brightness>255)
  {
   fadeamount=-fadeamount;
  }
  delay(400); 
  

}
