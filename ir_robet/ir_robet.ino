int ir=6;


void setup() {
  pinMode(ir,INPUT);
    Serial.begin(9600); 
pinMode(3,OUTPUT);
pinMode(4,OUTPUT);
pinMode(5,OUTPUT);
}

void loop() {
digitalWrite(4,HIGH);
digitalWrite(5,LOW);

   if(digitalRead(ir)==HIGH)
   {
   Serial.println("high");
   digitalWrite(3,LOW);
   
  
   }
   
    if(digitalRead(ir)==LOW)
    {
      Serial.println("low");
      digitalWrite(3,HIGH);
    }
}
