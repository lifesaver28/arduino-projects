
int y=A0;
int x=A1;

void setup() {
  // put your setup code here, to run once:
  pinMode(y,INPUT);
  pinMode(x,INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println("");
  Serial.print("y");
  Serial.print(analogRead(y));
  Serial.print("\nX");
  Serial.print(analogRead(x));
  Serial.println("");
  delay(500);
}
