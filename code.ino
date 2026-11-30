#include <ESP8266WiFi.h>
#include <ESP8266HTTPClient.h>
#include <WiFiClientSecure.h>

// WiFi credentials
const char* ssid = "xxxxxx";
const char* password = "xxxxxx";

// IFTTT Webhook
const char* iftttKey ="xxxxxxxxxxxxxxxxxx";
const char* event = "motion_detected";

// Pin configuration
#define PIR_PIN D2
#define LED_PIN D1

unsigned long lastAlert = 0;
const unsigned long cooldown = 30000; // 30 seconds

void sendAlert() {
  HTTPClient http;

  String url = "https://maker.ifttt.com/trigger/" +
               String(event) + "/with/key/" +
               String(iftttKey);

  Serial.println("Sending request to IFTTT...");

  if (http.begin(url)) {
    http.addHeader("Content-Type", "application/json");

    int code = http.POST("{\"value1\":\"Motion detected!\"}");

    Serial.print("IFTTT response: ");
    Serial.println(code);

    if (code > 0) {
      Serial.println(http.getString());
    }

    http.end();
  } else {
    Serial.println("HTTP begin failed");
  }
}
void setup() {
  Serial.begin(115200);

  pinMode(PIR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi connected. System armed.");
}

void loop() {
  if (digitalRead(PIR_PIN) == HIGH) {
    digitalWrite(LED_PIN, HIGH);

    if (millis() - lastAlert > cooldown) {
      Serial.println("Motion detected! Sending alert...");
      sendAlert();
      lastAlert = millis();
    }

  } else {
    digitalWrite(LED_PIN, LOW);
  }

  delay(200);
}
