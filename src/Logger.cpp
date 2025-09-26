#include "Logger.h"
#include <SPIFFS.h>

void Logger::init() {
    if(!SPIFFS.begin(true)){
        Serial.println("Failed to mount SPIFFS");
    }
}

void Logger::logEvent(String event) {
    File file = SPIFFS.open("/log.txt", FILE_APPEND);
    if(file){
        file.println(event);
        file.close();
    } else {
        Serial.println("Failed to open log file");
    }
}
