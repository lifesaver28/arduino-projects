/* Example code
 * by Eward Hage
 */

int UD = 0;

int LR = 0;
int IUP=A0;

int ILR=A1;

int MID = 10; // 10 mid point delta arduino, use 4 for attiny

int LRMID = 0;

int UPMID = 0;

uint8_t buf[8] = { 0 };   //Keyboard report buffer

int PIN_W = 0;// Pin for w
int PIN_A = 0;
int PIN_S = 0;
int PIN_D = 0 ;// Pin for d
int x= A1;
int y=A0;
void setup() {
  Serial.begin(9600); // Setup Serial communication

  //Set pinmode of Input pins
  /*pinMode(PIN_W, INPUT);
  pinMode(PIN_A, INPUT);
  pinMode(PIN_S, INPUT);
  pinMode(PIN_D, INPUT);*/
  pinMode(y,INPUT);
  pinMode(x,INPUT);
}

void loop() {/*
//When button representing W is pressed  
  if (digitalRead(PIN_W) == HIGH) { 
    buf[2] = 26;   // W keycode
    Serial.write(buf, 8); // Send keypress
   // Serial.println("W");
    releaseKey();
  }
   
//When button representing A is pressed
  if (digitalRead(PIN_A) == HIGH) {
    buf[2] = 4;   // A keycode
    Serial.write(buf, 8); // Send keypress
   // Serial.println("A");
    releaseKey();
  }
  
//When button representing S is pressed
  if (digitalRead(PIN_S) == HIGH) {
    buf[2] = 22;   // S keycode
    Serial.write(buf, 8); // Send keypress
   // Serial.println("S");
    releaseKey();
  } 
  
//When button representing D is pressed
  if (digitalRead(PIN_D) == HIGH) {
    buf[2] = 7;   // D keycode
    Serial.write(buf, 8); // Send keypress
  //  Serial.println("D");
    releaseKey();
  } 
  
}*/
// Function for Key Release



//When button representing W is pressed  



if(analogRead(y)>800)
{
 PIN_D=1;
}
if(analogRead(y)<150)
{
 PIN_A=1;
}
if(analogRead(x)>700)
{
 PIN_W=1;
}
if(analogRead(x)<150)
{
 PIN_S=1;
}

  if (PIN_W == HIGH) { 
    buf[2] = 26;   // W keycode
    Serial.write(buf, 8); // Send keypress
   // Serial.println("W");
    releaseKey();
  }
   
//When button representing A is pressed
  if (PIN_A == HIGH) {
    buf[2] = 4;   // A keycode
    Serial.write(buf, 8); // Send keypress
   // Serial.println("A");
    releaseKey();
  }
  
//When button representing S is pressed
  if (PIN_S == HIGH) {
    buf[2] = 22;   // S keycode
    Serial.write(buf, 8); // Send keypress
   // Serial.println("S");
    releaseKey();
  } 
  
//When button representing D is pressed
  if (PIN_D == HIGH) {
    buf[2] = 7;   // D keycode
    Serial.write(buf, 8); // Send keypress
  //  Serial.println("D");
    releaseKey();
  } 
  
}
void releaseKey() 
{
  buf[0] = 0;
  buf[2] = 0;
  Serial.write(buf, 8); // Send Release key  
}
