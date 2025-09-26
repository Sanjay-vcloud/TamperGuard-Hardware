#pragma once
#include "Arduino.h"

class Communication {
public:
    void init();
    void sendEvent(String event);
};
