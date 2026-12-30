/*
 * Project: OLED Display Sensor Data with ESP8266 and KiwisIoT
 * Project ID: KIWISIOT-031
 * Board: ESP8266 NodeMCU
 * Components: LDR Digital Sensor Module and 0.91 Inch OLED
 */

#include <ESP8266WiFi.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <KiwisIoT.h>

const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

const char* topic = "YOUR_DASHBOARD_TOPIC_ID";

KiwisIoT kiwisiot(ssid, pass, topic);

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 32
#define OLED_RESET -1
#define OLED_ADDRESS 0x3C

#define LDR_PIN D5
#define DARK_LEVEL LOW

Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  OLED_RESET
);

String previousStatus = "";

void displayStatus(String status) {

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(1);
  display.setCursor(30, 2);
  display.println("LIGHT STATUS");

  display.drawLine(0, 14, 127, 14, SSD1306_WHITE);

  display.setTextSize(2);

  if (status == "DARK") {
    display.setCursor(40, 18);
  } else {
    display.setCursor(25, 18);
  }

  display.println(status);
  display.display();
}

void setup() {

  Serial.begin(115200);

  pinMode(LDR_PIN, INPUT);

  Wire.begin(D2, D1);

  Serial.println();
  Serial.println("===== ESP8266 LDR OLED MONITORING =====");

  if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDRESS)) {
    Serial.println("OLED initialization failed!");
    while (true) {
      delay(100);
    }
  }

  Serial.println("OLED Display Initialized.");
  Serial.println("LDR Sensor Initialized.");

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(1);
  display.setCursor(25, 12);
  display.println("KIWISIOT READY");
  display.display();

  delay(2000);

  Serial.println("Connecting to KiwisIoT...");

  kiwisiot.begin();

  Serial.println("KiwisIoT initialized.");
  Serial.println("Channel 0: Light Status");
  Serial.println("---------------------------------------");
}

void loop() {

  kiwisiot.run();

  int ldrValue = digitalRead(LDR_PIN);

  String currentStatus;

  if (ldrValue == DARK_LEVEL) {
    currentStatus = "DARK";
  } else {
    currentStatus = "BRIGHT";
  }

  if (currentStatus != previousStatus) {

    displayStatus(currentStatus);

    Serial.println();
    Serial.println("---------- LIGHT STATUS ----------");

    Serial.print("LDR Digital Value: ");
    Serial.println(ldrValue);

    Serial.print("Light Status: ");
    Serial.println(currentStatus);

    kiwisiot.send("0", currentStatus);

    Serial.println("KiwisIoT Data Sent Successfully.");
    Serial.println("----------------------------------");

    previousStatus = currentStatus;
  }

  delay(100);
}
