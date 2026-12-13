void setup() {
Serial.begin(9600);  

}

void loop() {
  if(Serial.available())
  
{
Serial.print("aditya");
Serial.write(Serial.read());
}
}
