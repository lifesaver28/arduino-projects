#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

#define BLYNK_PRINT Serial
#define trig D1
#define echo D2
long dis=0;
long Atime=0;
BlynkTimer timer;


// You should get Auth Token in the Blynk App.
// Go to the Project Settings (nut icon).
char auth[] = "API";

// Your WiFi credentials.
// Set password to "" for open networks.
char ssid[] = "ZTE_2.4G_Pe6i3e";
char pass[] = "2jLU3jPh";

void setup()
{
  
  

  //Blynk.begin(auth, ssid, pass);
  // You can also specify server:
  Blynk.begin(auth, ssid, pass, "blynk.cloud", 80);
  //Blynk.begin(auth, ssid, pass, IPAddress(192,168,1,100), 8080);
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
   Serial.begin(9600);// Debug console
  
}

void loop()
{
  Blynk.run();
}
  timer.run();
  digitalWrite(trig,LOW);
  delayMicroseconds(2);
 digitalWrite(trig,HIGH);
 delayMicroseconds(10);
 digitalWrite(trig,LOW);
 Atime=pulseIn(echo, HIGH);
  dis=Atime/2*0.035;
   timer.setInterval(500,ynk);
}
void ynk()
{
 Blynk.virtualWrite(V0,dis);
}


