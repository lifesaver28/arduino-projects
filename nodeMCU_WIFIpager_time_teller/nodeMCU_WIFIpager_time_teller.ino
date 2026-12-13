#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <WiFiUdp.h>
#include <NTPClient.h>
#define buzz D1

const char* ssid = "ZTE_2.4G_Pe6i3e";
const char* password = "2jLU3jPh";

ESP8266WebServer server(80);
LiquidCrystal_I2C lcd(0x27, 16, 2);
WiFiUDP ntpUDP;
NTPClient timeClient(ntpUDP, "pool.ntp.org", 19800, 60000);

String text;
String html = "<html><body>"
 "<h1>Enter up to 16 characters:</h1>"
 "<form action='/submit' method='POST'>"
"<input type='text' name='text' maxlength='16'>"
"<input type='submit' value='Submit'>"
"</form>"
"</body></html>";
int i=0;
void handleRoot() {
  server.send(200, "text/html", html);
}

void handleSubmit() {
  text = server.arg("text");
   Serial.println("Entered text: " + text);
  digitalWrite(buzz,HIGH);
  delay(500);
  digitalWrite(buzz,LOW);
  delay(500);
  digitalWrite(buzz,HIGH);
  delay(500);
  digitalWrite(buzz,LOW);
  delay(500);
  digitalWrite(buzz,HIGH);
  delay(500);
  digitalWrite(buzz,LOW);
  delay(500);
  digitalWrite(buzz,HIGH);
  delay(500);
  digitalWrite(buzz,LOW);
  delay(500);
  server.send(200, "text/HTML",html);
  text = server.arg("text");
  Serial.println("Entered text: " + text);
}

void setup() {
  Serial.begin(115200);
  Wire.begin(14,0);
  lcd.init(); 
  lcd.backlight();
  timeClient.begin();
  timeClient.setTimeOffset(19800);
   pinMode(buzz,OUTPUT);
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(1000);
    lcd.setCursor(0,0);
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
  lcd.clear();
  lcd.print(WiFi.localIP());
  delay(10000);
}

void loop() {
  server.handleClient();
  timeClient.update();
  lcd.setCursor(0,0);
  lcd.print("Current time: ");
  lcd.setCursor(0,1);
  lcd.print(timeClient.getFormattedTime());
  delay(2000);
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("MASSAGE=");
  lcd.setCursor(0,1);
  lcd.print(text);
  delay(4000);
  lcd.clear();
  if(text!="")
  {
     i=i+1;
  }
 
  if(i==5)
  {
     text=""; 
     i=0;
  }
  }
