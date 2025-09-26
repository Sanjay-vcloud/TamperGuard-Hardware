#pragma once
#include "Arduino.h"

class Logger {
public:
    void init();
    void logEvent(String event);
};
