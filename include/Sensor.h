#pragma once
#include "Arduino.h"

class Sensor {
public:
    void init();
    bool isTampered();
private:
    int readVibration();
};
