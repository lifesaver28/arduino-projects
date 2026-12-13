int moter1a=2;
int moter1b=3;

int en1=9;

void setup() {
 pinMode(moter1a, OUTPUT);
pinMode(moter1b, OUTPUT);
pinMode(en1,OUTPUT);
}
void loop(){
  analogWrite(en1,150);
  digitalWrite(moter1b,HIGH);
  digitalWrite(moter1a,LOWW
  ;
}
   
    
