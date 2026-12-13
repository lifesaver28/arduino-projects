#include <ESP8266WiFi.h>
#include <ArduinoOTA.h>
#include <SPI.h>
#include <SD.h>
#include <TFT_eSPI.h>

// Wi-Fi credentials
const char* ssid = "Aaa";
const char* password = "1234567890";

// SD card Chip Select pin (TFT pins are set in TFT_eSPI/User_Setup.h)
#define SD_CS D0

// 128 pixels wide * 16 rows * 2 bytes per pixel = 4096 bytes (8 chunks per frame)
#define CHUNK_ROWS 16
#define CHUNK_BYTES (128 * CHUNK_ROWS * 2)

TFT_eSPI tft = TFT_eSPI();
File videoFile;
uint8_t buf[CHUNK_BYTES];

void setup() {
  Serial.begin(115200);

  // Keep SD deselected while initializing TFT
  pinMode(SD_CS, OUTPUT);
  digitalWrite(SD_CS, HIGH);

  // 1. Initialize TFT
  tft.init();
  tft.setRotation(0);
  tft.fillScreen(TFT_BLACK);

  // 2. Initialize SD card at full SPI speed
    if (!SD.begin(SD_CS))  {
    Serial.println("SD Init Failed!");
    tft.setTextColor(TFT_RED);
    tft.drawString("SD Init Failed!", 10, 55);
  } else {
    videoFile = SD.open("/video.rgb", FILE_READ);
    if (!videoFile) {
      Serial.println("video.rgb missing!");
      tft.setTextColor(TFT_YELLOW);
      tft.drawString("video.rgb missing", 10, 55);
    }
  }

  // 3. Connect to Wi-Fi and start OTA
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  ArduinoOTA.setHostname("nodemcu-tft");
  ArduinoOTA.setPassword("1578");
  ArduinoOTA.begin();

  Serial.println("\nReady for OTA");
  Serial.print("IP address: ");
  Serial.println(WiFi.localIP());
}

void loop() {
  ArduinoOTA.handle();

  if (!videoFile) return;

  // Draw one full 128x128 frame in 8 chunks of 16 rows
  for (int y = 0; y < 128; y += CHUNK_ROWS) {
    int bytesRead = videoFile.read(buf, CHUNK_BYTES);

    // End of file -> rewind to start of video
    if (bytesRead < CHUNK_BYTES) {
      videoFile.seek(0);
      return;
    }

    // Blast raw bytes directly to the TFT, then release SPI bus for SD
    tft.startWrite();
    tft.setAddrWindow(0, y, 128, CHUNK_ROWS);
    tft.pushColors(buf, CHUNK_BYTES);
    tft.endWrite();
  }
}