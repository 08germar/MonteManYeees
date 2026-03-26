#include <Arduino.h>
#include "sensor.h"
#include "helper.h"

#define PIN_TRIG 10
#define PIN_ECHO 9
#define POTTI A7

uint16_t potValue = 500;

sensor schallsensor(PIN_TRIG, PIN_ECHO);

void setup()
{
    pinMode(POTTI, INPUT);
    Serial.begin(9600);
}

unsigned long lastpoll = 0;

void loop()
{
    if (millis() - lastpoll > 500)
    {
        schallsensor.startMeasure();
        lastpoll = millis();
    }

    schallsensor.poll();
}

