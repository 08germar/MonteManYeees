#ifndef sensor_h
#define sensor_h

#include <Arduino.h>
#include "helper.h"

class sensor 
{
    public :
    sensor(uint8_t, uint8_t);
    void poll();
    void startMeasure();
    float distanceMeasured = 0;
    
    private:
    uint8_t pinTrig = 0, pinEcho = 0;
    unsigned long timeReturnStart = 0, timeReturnEnd = 0;
    void isr(void);
    // button echoPin;
};

#endif