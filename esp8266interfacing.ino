#include <ESP8266WiFi.h>
#include <WiFiClientSecure.h>

const char* ssid = "Redmi 10";
const char* password = "Nithi2004";
const char* host = "script.google.com";
const char* fullUrl = "YOUR_SCRIPT_URL";

WiFiClientSecure client;
const int flexPin = A0;

void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  client.setInsecure();
}

void loop() {
  int sensorValue = analogRead(flexPin);
  float voltage = sensorValue * (3.3 / 1023.0);
  String url = String(fullUrl) + "?sensorValue=" + sensorValue + "&voltage=" + voltage;

  if (client.connect(host, 443)) {
    client.print(String("GET ") + url + " HTTP/1.1\r\n" +
                 "Host: " + host + "\r\n" +
                 "Connection: close\r\n\r\n");
  }
  delay(5000);
}