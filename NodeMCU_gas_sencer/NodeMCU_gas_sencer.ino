#define BLYNK_PRINT Serial


#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

#define gassen A0
#define buzzer D2

int gasval=0;
int resetvalue=0;
int onbuzzer=0;
int i=0;
int gasvalav=0;

char auth[] = "API";
char ssid[] = "Rekha iPhone";
char pass[] = "Rekha0186";


void setup()
{
  Serial.begin(9600);
  Blynk.begin(auth, ssid, pass, "blynk.cloud", 80);
  pinMode(gassen,INPUT);
  pinMode(buzzer,OUTPUT);
  delay(5000);
}

void loop()
{
  Blynk.run();
  gasval=analogRead(gassen);
  while(i<9)
  {
    gasval=gasval+0;
    i=i+1;
  }
  gasvalav=gasval/10;
  Serial.println(gasvalav);
  delay(2000);

  if(gasvalav>84)
  {
    Blynk.virtualWrite(V0,HIGH);
    onbuzzer=1;
    Blynk.logEvent("emaiil");
    delay(200);
  }
  if(onbuzzer==1)
  {
    digitalWrite(buzzer,HIGH);
  }
  if(resetvalue==1)
  {
    onbuzzer=0;
    Blynk.virtualWrite(V0,LOW);
    digitalWrite(buzzer,LOW);
  }
}

BLYNK_WRITE(V1)
{
  resetvalue=param.asInt();
}
