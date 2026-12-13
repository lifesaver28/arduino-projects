int led1=2;
int led2=3;
int led3=4;
int led4=5;
int led5=8;


void setup() {
 pinMode(led1,OUTPUT);
 pinMode(led2,OUTPUT);
 pinMode(led3,OUTPUT);
 pinMode(led4,OUTPUT);
 pinMode(led5,OUTPUT);
 digitalWrite(led1, HIGH);
 digitalWrite(led2, HIGH);
 digitalWrite(led3, HIGH);
 digitalWrite(led4, HIGH);
 digitalWrite(led5, HIGH);
delay(1000);
 digitalWrite(led1, HIGH);
 digitalWrite(led2, HIGH);
 digitalWrite(led3, HIGH);
 digitalWrite(led4, HIGH);
 digitalWrite(led5, HIGH);
delay(500);

}

void loop() {
  


  digitalWrite(led1, HIGH);
   delay(20);
 digitalWrite(led1, LOW);
delay(20);
 
  digitalWrite(led2, HIGH);
  delay(20);
 digitalWrite(led2, LOW);
 
delay(20);
  
 digitalWrite(led3, HIGH);
 delay(20);
  digitalWrite(led3, LOW);
delay(20);
  
 digitalWrite(led4, HIGH);
 delay(20);
  digitalWrite(led4, LOW);
delay(20);
  
 digitalWrite(led5, HIGH);
 delay(20);
  digitalWrite(led5, LOW);
delay(20);

}
