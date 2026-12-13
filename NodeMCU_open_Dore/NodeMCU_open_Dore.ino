/*************************************************************
  Download latest Blynk library here:
    https://github.com/blynkkk/blynk-library/releases/latest

  Blynk is a platform with iOS and Android apps to control
  Arduino, Raspberry Pi and the likes over the Internet.
  You can easily build graphic interfaces for all your
  projects by simply dragging and dropping widgets.

    Downloads, docs, tutorials: http://www.blynk.cc
    Sketch generator:           http://examples.blynk.cc
    Blynk community:            http://community.blynk.cc
    Follow us:                  http://www.fb.com/blynkapp
                                http://twitter.com/blynk_app

  Blynk library is licensed under MIT license
  This example code is in public domain.

 *************************************************************
  This example runs directly on NodeMCU.

  Note: This requires ESP8266 support package:
    https://github.com/esp8266/Arduino

  Please be sure to select the right NodeMCU module
  in the Tools -> Board menu!

  For advanced settings please follow ESP examples :
   - ESP8266_Standalone_Manual_IP.ino
   - ESP8266_Standalone_SmartConfig.ino
   - ESP8266_Standalone_SSL.ino

  Change WiFi ssid, pass, and Blynk auth token to run :)
  Feel free to apply it to any other example. It's simple!
 *************************************************************/

/* Comment this out to disable prints and save space */
#define BLYNK_PRINT Serial


#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>
BlynkTimer timer;
int hold=0;
// You should get Auth Token in the Blynk App.
// Go to the Project Settings (nut icon).
char auth[] = "API";

// Your WiFi credentials.
// Set password to "" for open networks.
char ssid[] = "ZTE_2.4G_Pe6i3e";
char pass[] = "2jLU3jPh";
#define m1 D3
void setup()
{
  pinMode(D1,INPUT);
  // Debug console
  Serial.begin(9600);
  
  //Blynk.begin(auth, ssid, pass);
  // You can also specify server:
  Blynk.begin(auth, ssid, pass, "blynk.cloud", 80);
  //Blynk.begin(auth, ssid, pass, IPAddress(192,168,1,100), 8080);
  pinMode(m1,OUTPUT);
}

void loop()
{
  timer.run();
  Blynk.run();
  if(digitalRead(D1)==HIGH)
  {
    Serial.print("HIGH");
     Serial.print('\n');
  }

  if(digitalRead(D1)==LOW)
  {
    Serial.print("LOW");
    Serial.print('\n');
    hold=1;

  }
  delay(200);

  if(digitalRead(m1)==LOW)
  {
    hold=hold*0;
  }
   timer.setInterval(500,bl);
Serial.print(hold);
     Serial.print('\n');

}

void bl()
{
  if(hold>=1)
  {
    Blynk.virtualWrite(V1,HIGH);
  }
  if (hold==0)
  {
    Blynk.virtualWrite(V1,LOW);
  }    
}
