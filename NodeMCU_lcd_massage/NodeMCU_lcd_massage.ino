#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>


const char* ssid = "ZTE_2.4G_Pe6i3e";
const char* password = "2jLU3jPh";

LiquidCrystal_I2C lcd(0x27, 16, 2);
ESP8266WebServer server(80);

String htmlPage = "<html><body>\
                   <h1>Text Input Example</h1>\
                   <form action='/text' method='POST'>\
                   <input type='text' name='input' placeholder='Enter text'>\
                   <input type='submit' value='Submit'>\
                   </form>\
                   </body></html>";

String textInput;
void handleRoot() {
  server.send(200, "text/html", htmlPage);
}

void handleText() {
  if (server.hasArg("input")) {
    textInput = server.arg("input");
    // Do something with the text input
    Serial.println("Received input: " + textInput);
    lcd.println(textInput);
    delay(5000);
    lcd.clear();
  }
  server.send(200, "text/html",htmlPage);
  lcd.println(textInput);
  delay(5000);
  lcd.clear();
  
}

void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, password);
   Wire.begin(2,0);
  lcd.init(); 
  lcd.backlight();

  while (WiFi.status() != WL_CONNECTED) {
    delay(1000);
    Serial.println("Connecting to WiFi...");
  }

  Serial.println("WiFi connected");
  Serial.print("Local IP: ");
  Serial.println(WiFi.localIP());

  server.on("/", handleRoot);
  server.on("/text", handleText);

  server.begin();
  Serial.println("HTTP server started");
}

void loop() {
  server.handleClient();
}
