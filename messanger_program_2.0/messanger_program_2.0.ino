#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <WiFiUdp.h>
#include <NTPClient.h>
#include <DHT.h>

#define buzz D1
#define pb D8
#define sen D2
#define pb2 D6

const char* ssid = "ZTE_2.4G_Pe6i3e";
const char* password = "2jLU3jPh";

ESP8266WebServer server(80);
LiquidCrystal_I2C lcd(0x27, 16, 2);
WiFiUDP ntpUDP;
NTPClient timeClient(ntpUDP, "pool.ntp.org", 19800, 60000);
DHT dht(sen, DHT22);

String text;

String html = "<html><body>"
              "<h1>Enter up to 16 characters:</h1>"
              "<form action='/submit' method='POST'>"
              "<input type='text' name='text' maxlength='16'>"
              "<input type='submit' value='Submit'>"
              "</form>"
              "</body></html>";

int i = 0;
int timer = 0;
float temp = 0;
float humed = 0;


void setup() {
  Serial.begin(115200);

  dht.begin();

  Wire.begin(14, 0);

  lcd.begin();
  lcd.backlight();

  timeClient.begin();
  timeClient.setTimeOffset(19800);

  pinMode(buzz, OUTPUT);
  pinMode(pb, INPUT_PULLDOWN_16);
  pinMode(pb2, INPUT_PULLUP);

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(1000);
    lcd.setCursor(0, 0);
    lcd.print("Connecting......");
  }

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Connected!");
  delay(1000);

  server.on("/", handleRoot);
  server.on("/submit", handleSubmit);

  server.begin();

  lcd.clear();
  lcd.print("server started");
  delay(1000);
}


void loop() 
{
  server.handleClient();

  temp = dht.readTemperature();
  humed = dht.readHumidity();

  Serial.println(temp);
  Serial.println(humed);


  // TIMER SETTING
  while (digitalRead(pb) == HIGH)
  {
    lcd.clear();

    timer = timer + 1;

    delay(500);

    lcd.setCursor(0, 0);
    lcd.print("timer set in min-");

    lcd.setCursor(0, 1);
    lcd.print("=  ");
    lcd.print(timer);

    delay(500);
  }


  // TIMER
  if (timer != 0)
  {
    timer = timer * 60000;

    delay(timer);

    // BUZZER 5 TIMES
    i = 0;

    while (i < 5)
    {
      digitalWrite(buzz, HIGH);
      delay(500);

      digitalWrite(buzz, LOW);
      delay(500);

      i++;
    }

    i = 0;

    timer = 0;
  }


  // CURRENT TIME
  timeClient.update();

  lcd.setCursor(0, 0);
  lcd.print("Current time: ");

  lcd.setCursor(0, 1);
  lcd.print(timeClient.getFormattedTime());

  delay(2000);
  lcd.clear();


  // MESSAGE
  if (text != "")
  {
    lcd.setCursor(0, 0);
    lcd.print("MASSAGE=");

    lcd.setCursor(0, 1);
    lcd.print(text);

    delay(4000);
    lcd.clear();
  }


  // TEMPERATURE AND HUMIDITY
  if (digitalRead(pb2) == LOW)
  {
    lcd.clear();

    lcd.setCursor(0, 0);
    lcd.print("humed: ");
    lcd.print(humed);
    lcd.print("%");

    lcd.setCursor(0, 1);
    lcd.print("temp: ");
    lcd.print(temp);
    lcd.print(".C");

    delay(5000);
    lcd.clear();
  }
}


void handleRoot() {
  server.send(200, "text/html", html);
}


void handleSubmit() {

  text = server.arg("text");

  Serial.println("Entered text: " + text);


  // BUZZER 5 TIMES WHEN MESSAGE IS SUBMITTED
  i = 0;

  while (i < 5)
  {
    digitalWrite(buzz, HIGH);
    delay(500);

    digitalWrite(buzz, LOW);
    delay(500);

    i++;
  }

  i = 0;


  server.send(200, "text/html", html);
}