void setup()
{
  pinMode(1,OUTPUT);
  pinMode(2,OUTPUT);
  pinMode(4,OUTPUT);
  pinMode(6,OUTPUT);
  pinMode(7,OUTPUT);
  pinMode(9,OUTPUT);
  pinMode(10,OUTPUT);
  
  Serial.begin(9600);
}

void loop() 
{
  //0
  digitalWrite(7,HIGH);
  digitalWrite(6,HIGH);
  digitalWrite(9,HIGH);
  digitalWrite(4,HIGH);
  digitalWrite(1,HIGH);
  digitalWrite(2,HIGH);
  delay(2000);
  digitalWrite(7,LOW);
  digitalWrite(6,LOW);
  digitalWrite(9,LOW);
  digitalWrite(4,LOW);
  digitalWrite(1,LOW);
  digitalWrite(2,LOW);


  
  //1
  digitalWrite(6,HIGH);
  digitalWrite(4,HIGH);
  delay(2000);
  digitalWrite(6,LOW);
  digitalWrite(4,LOW);

  
  //2
  digitalWrite(7,HIGH);
  digitalWrite(6,HIGH);
  digitalWrite(10,HIGH);
  digitalWrite(1,HIGH);
  digitalWrite(2,HIGH);
  delay(2000);
  digitalWrite(7,LOW);
  digitalWrite(6,LOW);
  digitalWrite(10,LOW);
  digitalWrite(1,LOW);
  digitalWrite(2,LOW);

  
  //3
  digitalWrite(7,HIGH);
  digitalWrite(6,HIGH);
  digitalWrite(10,HIGH);
  digitalWrite(4,HIGH);
  digitalWrite(2,HIGH);
  delay(2000);
  digitalWrite(7,LOW);
  digitalWrite(6,LOW);
  digitalWrite(10,LOW);
  digitalWrite(4,LOW);
  digitalWrite(2,LOW);

  
  //4
  digitalWrite(9,HIGH);
  digitalWrite(6,HIGH);
  digitalWrite(10,HIGH);
  digitalWrite(4,HIGH);
  delay(2000);
  digitalWrite(9,LOW);
  digitalWrite(6,LOW);
  digitalWrite(10,LOW);
  digitalWrite(4,LOW);


  //5
  digitalWrite(7,HIGH);
  digitalWrite(9,HIGH);
  digitalWrite(10,HIGH);
  digitalWrite(4,HIGH);
  digitalWrite(2,HIGH);
  delay(2000);
  digitalWrite(7,LOW);
  digitalWrite(9,LOW);
  digitalWrite(10,LOW);
  digitalWrite(2,LOW);

  //6
  digitalWrite(7,HIGH);
  digitalWrite(9,HIGH);
  digitalWrite(10,HIGH);
  digitalWrite(1,HIGH);
  digitalWrite(4,HIGH);
  digitalWrite(2,HIGH);
  delay(2000);
  digitalWrite(7,LOW);
  digitalWrite(9,LOW);
  digitalWrite(10,LOW);
  digitalWrite(1,LOW);
  digitalWrite(4,LOW);
  digitalWrite(2,LOW);


  //7
  digitalWrite(7,HIGH);
  digitalWrite(6,HIGH);
  digitalWrite(4,HIGH);
  delay(2000);
  digitalWrite(7,LOW);
  digitalWrite(6,LOW);
  digitalWrite(4,LOW);


  //8
  digitalWrite(7,HIGH);
  digitalWrite(6,HIGH);
  digitalWrite(9,HIGH);
  digitalWrite(10,HIGH);
  digitalWrite(4,HIGH);
  digitalWrite(1,HIGH);
  digitalWrite(2,HIGH);
  delay(2000);
  digitalWrite(7,LOW);
  digitalWrite(6,LOW);
  digitalWrite(9,LOW);
  digitalWrite(10,LOW);
  digitalWrite(4,LOW);
  digitalWrite(1,LOW);
  digitalWrite(2,LOW);



  //9
  digitalWrite(7,HIGH);
  digitalWrite(6,HIGH);
  digitalWrite(9,HIGH);
  digitalWrite(10,HIGH);
  digitalWrite(4,HIGH);
  digitalWrite(2,HIGH);
  delay(2000);
  digitalWrite(7,LOW);
  digitalWrite(6,LOW);
  digitalWrite(9,LOW);
  digitalWrite(10,LOW);
  digitalWrite(4,LOW);
  digitalWrite(2,LOW);

}
  
  
