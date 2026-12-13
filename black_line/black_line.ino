int IR1=8;
int IR2=9;
int moter1A=10;
int moter1B=7;
int moter2A=6;
int moter2B=5;
int g=4;
int v=3;


void setup() {
  pinMode(IR1,INPUT);
  pinMode(IR2,INPUT);
  pinMode(moter1A,OUTPUT);
 pinMode(moter1B,OUTPUT);
   pinMode(moter2A,OUTPUT);
   pinMode(moter2B,OUTPUT);
     pinMode(g,OUTPUT);
       pinMode(v,OUTPUT);
}

void loop() {



   digitalWrite(g,LOW);
    digitalWrite(v,HIGH);


    
  if(IR1==HIGH)
  {
   digitalWrite(moter1A,HIGH);
    digitalWrite(moter1B,LOW);
  }


  if(IR1==LOW)

{
   digitalWrite(moter1A,LOW);
    digitalWrite(moter1B,HIGH);
}

if(IR2==LOW)
{
   digitalWrite(moter2A,LOW);
    digitalWrite(moter2B,HIGH);
}






  
    if(IR2==HIGH)
    {
     digitalWrite(moter2A,HIGH);
      digitalWrite(moter2B,LOW);
    }

}
