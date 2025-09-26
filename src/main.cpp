#include <Arduino.h>
#include "Sensor.h"
#include "Logger.h"
#include "Communication.h"
#include "Config.h"

Sensor sensor;
Logger logger;
Communication comm;

void setup() {
    Serial.begin(115200);
    sensor.init();
    logger.init();
    comm.init();
    Serial.println("Setup complete, waiting for tamper...");
}

void loop() {
    if(sensor.isTampered()){
        String event = "Tamper detected at " + String(millis());
        Serial.println(event);
        digitalWrite(LED_PIN, HIGH);  // LED ON to indicate tamper
        logger.logEvent(event);
        comm.sendEvent(event);
        delay(1000); // avoid spamming
        digitalWrite(LED_PIN, LOW);   // LED OFF
    }
    delay(100); // normal polling
}
