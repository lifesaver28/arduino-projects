void setup() {
 pinMode(6,OUTPUT);
 
 pinMode(4,OUTPUT);
 
 pinMode(3,OUTPUT);
 
 pinMode(2,OUTPUT);
  
 pinMode(9,OUTPUT);
  
 pinMode(8,OUTPUT);
  
 pinMode(5,OUTPUT);

}

void loop() {
  //0
  digitalWrite(4,HIGH);
  delay(1000);
//1
  digitalWrite(9,LOW);
  digitalWrite(8,LOW);
  digitalWrite(3,HIGH);
   digitalWrite(2,HIGH);
     digitalWrite(4,HIGH);
       digitalWrite(5,HIGH);
         digitalWrite(6,HIGH);
  delay(1000);

//2
     digitalWrite(6,LOW);
     digitalWrite(8,LOW);
      digitalWrite(4,LOW);
       digitalWrite(3,LOW); 
     digitalWrite(2,LOW);
      digitalWrite(9,HIGH);
         digitalWrite(5,HIGH);
     delay(1000);

//3
     digitalWrite(9,LOW);
      digitalWrite(8,LOW);
       digitalWrite(2,LOW);
       digitalWrite(4,LOW);
     digitalWrite(6,LOW);
      digitalWrite(3,HIGH);
         digitalWrite(5,HIGH);
     delay(1000);

 //4
    digitalWrite(9,LOW);
     digitalWrite(8,LOW);
      digitalWrite(4,LOW);
       digitalWrite(2,HIGH);
         digitalWrite(3,HIGH);
           digitalWrite(5,LOW);
             digitalWrite(6,HIGH);
             delay(1000);
 //5
      digitalWrite( 6,LOW);
    digitalWrite(5,LOW);
     digitalWrite(4,LOW);
      digitalWrite(9,LOW);
       digitalWrite(2,LOW);
        digitalWrite(8,HIGH);
           digitalWrite(3,HIGH);
 
          
       delay(1000);
  //6
     digitalWrite(6,LOW);
      digitalWrite(5,LOW);
       digitalWrite(4,LOW);
        digitalWrite(3,LOW);
         digitalWrite(2,LOW);
          digitalWrite(9,LOW);
           digitalWrite(8,HIGH);
          delay(1000);
   //7
             digitalWrite(6,LOW);
              digitalWrite(9,LOW);
              digitalWrite(8,LOW);
               digitalWrite(3,HIGH);
                 digitalWrite(4,HIGH);
                   digitalWrite(5,HIGH);
                     digitalWrite(2,HIGH);
         delay(1000);       
   //8 
    digitalWrite(8,LOW);
     digitalWrite(9,LOW);
      digitalWrite(2,LOW);
       digitalWrite(3,LOW);
        digitalWrite(4,LOW);
         digitalWrite(5,LOW);
          digitalWrite(6,LOW);
          delay(1000);
   
   //9
     digitalWrite(6,LOW);
      digitalWrite(5,LOW);
       digitalWrite(4,LOW);
        digitalWrite(8,LOW);
         digitalWrite(9,LOW);
          digitalWrite(2,HIGH);
          digitalWrite(3,HIGH);
          delay(1000);
   
         
   
            
          
   
}
