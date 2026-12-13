int LED8=10;
int LED7=11;
int LED6=12;
int i=0;
void setup() {
 pinMode(LED8, OUTPUT);

  pinMode(LED7, OUTPUT);
 
  pinMode(LED6, OUTPUT);
}
void loop() {
 for(i=0;i<1;i++)
  {
digitalWrite(LED8, HIGH);
delay(1000);
digitalWrite(LED8, LOW);
delay(1000);
(i++);
  }
}for(i=0;i<1;i++)
{


digitalWrite(LED6, HIGH);
delay(1000);
digitalWrite(LED6, LOW);
delay(1000);  
}
for(i=0;i<1;i++)
 {
digitalWrite(LED7, HIGH);
delay(1000);
digitalWrite(LED7, LOW);
delay(1000);
  }
}
