#include <WiFi.h>
#include <HTTPClient.h>
#include <ArduinoJson.h>

const char* ssid = "YOUR_LOCAL_WIFI";
const char* password = "YOUR_WIFI_PASSWORD";

// Local IP address of the computer or Raspberry Pi running Ollama
const char* ollamaServer = "http://192.168.1";

// Analog pin connected to an environmental sensor (e.g., soil moisture)
const int sensorPin = 34;

void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, password);

  Serial.print("Connecting to local network");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("\nConnected to local LAN!");
}

void loop() {
  if (WiFi.status() == WL_CONNECTED) {
    int rawValue = analogRead(sensorPin);
    int moisturePercent = map(rawValue, 4095, 0, 0, 100);

    String promptText = "ESP32 Telemetry - Soil moisture: " + String(moisturePercent) + 
                        "%. Evaluate ecosystem status under Code 001 in 2 sentences.";

    HTTPClient http;
    http.begin(ollamaServer);
    http.addHeader("Content-Type", "application/json");

    StaticJsonDocument<512> doc;
    doc["model"] = "onyma001";
    doc["prompt"] = promptText;
    doc["stream"] = false;

    String requestBody;
    serializeJson(doc, requestBody);

    Serial.println("Sending data to onYma 001...");
    int httpResponseCode = http.POST(requestBody);

    if (httpResponseCode > 0) {
      String response = http.getString();
      
      DynamicJsonDocument respDoc(2048);
      deserializeJson(respDoc, response);
      const char* reply = respDoc["response"];

      Serial.println("\n--- onYma 001 Response ---");
      Serial.println(reply);
      Serial.println("--------------------------\n");
    } else {
      Serial.print("HTTP Error: ");
      Serial.println(httpResponseCode);
    }

    http.end();
  }

  delay(60000);
}
