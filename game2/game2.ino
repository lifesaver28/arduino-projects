int key=3;
int buzz=5;
int w=6;
int led1=4;

int led2=8;
int led3=7;

void setup() {
  pinMode(key,OUTPUT);
pinMode(buzz,OUTPUT);
pinMode(w,INPUT);
pinMode(led2,OUTPUT);
pinMode(led1,OUTPUT);
pinMode(led3,OUTPUT);
}

void loop() {
  digitalWrite(key, HIGH);
  digitalRead(w);
  if(w==HIGH)
   digitalWrite(buzz, HIGH);

}
