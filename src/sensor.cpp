#include <Arduino.h>
#include "sensor.h"

void sensor::isr()
{
    if (digitalRead(pinEcho))
    {
        // Serial.println("ECHO HIGH");
        timeReturnStart = micros();
    }

    else if (!digitalRead(pinEcho))
    {
        // Serial.println("ECHO LOW");
        timeReturnEnd = micros();

        // Serial.print("Die Differenz ist: ");
        // Serial.println((timeReturnEnd - timeReturnStart));
    }
}

sensor::sensor(uint8_t _pinTrig, uint8_t echo)
{
    pinTrig = _pinTrig;
    pinMode(pinTrig, OUTPUT);
    // echoPin.init(echo, false, 0, 500);
    pinEcho = echo;

    pinMode(pinEcho, INPUT);
    attachInterrupt(digitalPinToInterrupt(pinEcho), isr, CHANGE);
}


void sensor::poll()
{
    distanceMeasured = (timeReturnEnd - timeReturnStart) * 0.034 / 2;
    
    Serial.print("Abstand gemessen [cm]: ");
    Serial.println(distanceMeasured);
    
}
void sensor::startMeasure()
{
    digitalWrite(pinTrig, LOW);
    delayMicroseconds(2);
    digitalWrite(pinTrig, HIGH);
    delayMicroseconds(10);
    digitalWrite(pinTrig, LOW);
};