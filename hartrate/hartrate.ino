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

#define sen A0

#include <ESP8266WiFi.h>

#include <BlynkSimpleEsp8266.h>

int senval=0;

char auth[] = "API";
char ssid[] = "Rekha iPhone";
char pass[] = "Rekha0186";
BlynkTimer timer;
void setup()
{
  // Debug console
  Serial.begin(9600);
  Blynk.begin(auth, ssid, pass, "blynk.cloud", 80);
  pinMode(sen,INPUT);
}

void loop()
{
  Blynk.run();
 timer.run();
  timer.setInterval(500,sencer);

  senval=analogRead(sen); 
  Serial.println(senval);
  if(senval>=700)
  {
    Serial.print("HIGH");
    Blynk.virtualWrite(V2,HIGH);//wright the value
    Blynk.virtualWrite(V1,LOW);//wright the value
  
  }
  if(senval<=700)
  {
    Serial.print("normal");
    Blynk.virtualWrite(V1,HIGH);//wright the value
    Blynk.virtualWrite(V2,LOW);//wright the value
  }   
  Serial.println(senval);
  delay(100);

  
}
void sencer()
{
  Blynk.virtualWrite(V3,senval);//wright the value  
}


