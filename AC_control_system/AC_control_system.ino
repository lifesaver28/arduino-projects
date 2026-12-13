#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN "API"


#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <DHT.h>
#include <DHT_U.h>
#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

#define sen D5
#define BUTTON_PIN D4
#define BUZZER_PIN D6
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);


unsigned long muteUntil = 0;
bool lastButtonState = HIGH;

float temp=0;   //save data for tempture
float humed=0;  //save data for humedety

char ssid[] = "Unavailable";
char pass[] = "12347890";


DHT dht(sen,DHT22); //connect DHT to D5
float settemp = 24;



BLYNK_WRITE(V6)
{
    settemp = param.asFloat();
}



void setup()
{
  Serial.begin(115200);
  dht.begin();
  pinMode(BUZZER_PIN , OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);


Serial.print("Connecting to WiFi");

WiFi.begin(ssid, pass);

while (WiFi.status() != WL_CONNECTED)
{
  delay(500);
  Serial.print(".");
}

Serial.println();
Serial.println("WiFi Connected!");
Serial.print("IP Address: ");
Serial.println(WiFi.localIP());

Blynk.config(BLYNK_AUTH_TOKEN);
Blynk.connect();

if (Blynk.connected())
{
  Serial.println("Blynk Connected!");
}
else
{
  Serial.println("Failed to connect to Blynk.");
}


Wire.begin(D2 , D1);
Wire.begin(D2, D1);    // SDA, SCL

if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C))
{
    Serial.println("OLED not found");
    while(true);
}

display.clearDisplay();
display.setTextSize(1);
display.setTextColor(SSD1306_WHITE);

display.setCursor(0,0);
display.println("AC Temp Control");

display.setCursor(0,20);
display.println("Starting...");

display.display();

delay(2000);
}


void loop()
{
  Blynk.run();
  temp=dht.readTemperature(); //store tempture in temp
  humed=dht.readHumidity();  //store humedity in humed
  Serial.print("t");
  Serial.print(temp);
  Serial.print("H");
  Serial.print(humed);
  Serial.println("");
  Blynk.virtualWrite(V4 , temp);
  Blynk.virtualWrite(V5 , humed);
  delay(1000);
  
display.clearDisplay();

display.setTextSize(1);

display.setCursor(0,0);
display.print("Temperature");

display.setTextSize(2);
display.setCursor(0,12);
display.print(temp,1);
display.print((char)247);    // Degree symbol
display.print("C");

display.setTextSize(1);
display.setCursor(0,40);
display.print("Humidity: ");
display.print(humed,1);
display.print("%");

display.setCursor(0,54);
display.print("Set: ");
display.print(settemp,1);
display.print("C");

display.display();



  
 bool buttonState = digitalRead(BUTTON_PIN);
 if (lastButtonState == HIGH && buttonState == LOW)
 {
    muteUntil = millis() + 300000UL;   // 5 minutes
    digitalWrite(BUZZER_PIN, LOW);      // Make sure buzzer is off
 }
 lastButtonState = buttonState;

bool buzzerEnabled = (millis() >= muteUntil);

if (buzzerEnabled)
{
  if (temp > settemp +1 )
   { 
    digitalWrite(BUZZER_PIN , HIGH);
    delay(200);
    digitalWrite(BUZZER_PIN , LOW);
    delay(500);
   }

    if (temp < settemp -1 )
    { 
    digitalWrite(BUZZER_PIN , HIGH);
    delay(200);
    digitalWrite(BUZZER_PIN , LOW);
    delay(200);
    digitalWrite(BUZZER_PIN , HIGH);
    delay(200);
    digitalWrite(BUZZER_PIN , LOW);
    delay(500);
    }
}
}
