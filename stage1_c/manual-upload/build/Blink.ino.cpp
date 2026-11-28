#include <Arduino.h>
#line 1 "Blink.ino"
int PIN = 13;
int delayTime = 1000;

void setup(void)
{
    pinMode(PIN, OUTPUT);
}

void loop(void)
{
    digitalWrite(PIN, HIGH);
    delay(delayTime);
    digitalWrite(PIN, LOW);
    delay(delayTime);
}