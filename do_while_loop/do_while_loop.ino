int LED8=10;
int i=0;
void setup() {
 pinMode(LED8, OUTPUT);
}
void loop() {
do
  {
digitalWrite(LED8, HIGH);
delay(1000);
digitalWrite(LED8, LOW);
delay(1000);

(i++);
  } while(i<3);
}//do while loop
