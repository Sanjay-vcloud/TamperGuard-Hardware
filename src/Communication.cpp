#include "Communication.h"
#include <WiFi.h>
#include <HTTPClient.h>
#include "Config.h"

void Communication::init() {
    // Replace with your Wi-Fi credentials
    const char* ssid = "YOUR_WIFI_SSID";
    const char* password = "YOUR_WIFI_PASSWORD";

    WiFi.begin(ssid, password);
    Serial.print("Connecting to Wi-Fi");
    while(WiFi.status() != WL_CONNECTED){
        delay(500);
        Serial.print(".");
    }
    Serial.println("\nWi-Fi Connected!");
}

void Communication::sendEvent(String event) {
    if(WiFi.status() == WL_CONNECTED){
        HTTPClient http;
        http.begin(SERVER_URL);
        http.addHeader("Content-Type", "application/json");
        String payload = "{\"event\":\"" + event + "\"}";
        int httpResponse = http.POST(payload);
        if(httpResponse>0){
            Serial.println("Event sent: " + event);
        } else {
            Serial.println("Error sending event");
        }
        http.end();
    } else {
        Serial.println("Wi-Fi not connected");
    }
}
