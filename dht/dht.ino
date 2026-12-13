//#include <ThingSpeak.h>
#include <WiFiClient.h>
#include <ESP8266WiFi.h>
#include <DHT.h>
#include <DHT_U.h>

//#define chanalid 2133335
#define sen D4
//#define writeapi "API"
#define mosturesen D2
#define fan D3

/*char ssid[] = "Rekha iPhone";
char pass[] = "Rekha0186";*/

float temp=0;   //save data for tempture
float humed=0;  //save data for humedety
int writeflag=0;
int mosture=0;

DHT dht(sen,DHT22); //canect DHT to D2
//WiFiClient client;

void setup()
{
  pinMode(fan,OUTPUT);  
  pinMode(mosturesen,INPUT);
  Serial.begin(9600);
  /*Serial.println("Connecting to...");
  Serial.print(ssid);
   WiFi.begin(ssid,pass);
   while(WiFi.status() != WL_CONNECTED)
  {
    Serial.print(".");
    delay(500);
  }
  Serial.println("Connected to given network.");
 */
  

 dht.begin(); //start DHT!! sencer
// ThingSpeak.begin(client);
}

void loop()
{

  mosture=digitalRead(mosturesen);
  temp=dht.readTemperature(); //store tempture in temp
  humed=dht.readHumidity();  //store humedity in humed
  Serial.print("t");
  Serial.print(temp);
  Serial.print("H");
  Serial.print(humed);
  Serial.println("");
  delay(1000);
  /*ThingSpeak.setField(1,temp);
  ThingSpeak.setField(2,humed);
  ThingSpeak.setField(3,mosture);
  ThingSpeak.writeFields(chanalid,writeapi);
  if(mosture=! HIGH)
  {
    digitalWrite(fan,HIGH);    
  }
else
{ 

}  */

  }
