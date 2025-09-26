#include "Sensor.h"
#include "Config.h"

void Sensor::init() {
    pinMode(TAMPER_SWITCH_PIN, INPUT_PULLUP);
    pinMode(VIBRATION_SENSOR_PIN, INPUT);
    pinMode(LED_PIN, OUTPUT);
}

int Sensor::readVibration() {
    return analogRead(VIBRATION_SENSOR_PIN);
}

bool Sensor::isTampered() {
    if(digitalRead(TAMPER_SWITCH_PIN) == LOW) return true;
    if(readVibration() > VIBRATION_THRESHOLD) return true;
    return false;
}
