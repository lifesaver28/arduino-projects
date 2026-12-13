int LED8=10;
int LED7=11;
int LED6=12;
int LED12=9;  

void setup() {
 pinMode(LED8, OUTPUT);

  pinMode(LED12, OUTPUT);
 

  pinMode(LED6, OUTPUT);   
 
  pinMode(LED7, OUTPUT);   
}


  
void loop() {
digitalWrite(LED8, HIGH);
delay(500);
digitalWrite(LED8, LOW);


digitalWrite(LED12, HIGH);
delay(500);
digitalWrite(LED12, LOW);


digitalWrite(LED6, HIGH);
delay(500);
digitalWrite(LED6, LOW);


digitalWrite(LED7, HIGH);
delay(500);
digitalWrite(LED7, LOW);
}
