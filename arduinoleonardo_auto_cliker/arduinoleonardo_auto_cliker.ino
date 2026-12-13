#include <Mouse.h>

const int buttonPin = 2;
int r=0;
int R=0;
void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  Mouse.begin();
  randomSeed(156); 
}

void loop() 
{
  r = random(0,10);
  R = random(0,100);
  if (digitalRead(buttonPin) == LOW) 
  {
        int d = (124+r+R);

        Mouse.click(MOUSE_LEFT);
        delay(d);
      

    }
}
