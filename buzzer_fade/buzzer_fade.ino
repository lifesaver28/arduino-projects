int brightness = 0;
int fadeAmount = 5;
int pin1= 3;
int pin2= 4;
int pin3= 5;
int pin4= 6;
int buz =7;
void setup() {
    Serial.begin(9600);
  pinMode(pin1, INPUT);
  pinMode(pin2, INPUT);
  pinMode(pin3, INPUT);
  pinMode(pin4, INPUT);
  pinMode(buz, OUTPUT); 
 digitalWrite(buz, HIGH);
  delay(2);
 

}

void loop() {
if (pin1==HIGH){
analogWrite(buz, brightness);

 
  brightness = brightness + fadeAmount;

  
  if (brightness <= 0 || brightness >= 255) {
    fadeAmount = -fadeAmount;
  }
  
  delay(30);
}
if (pin2,pin3,pin4==HIGH){}

}

  
