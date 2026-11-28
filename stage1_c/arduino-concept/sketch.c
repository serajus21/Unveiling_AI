// sketch.c


#include "lib.h"


void setup(void)
{
    setupMessage("Arduino MIMIC");
}

void loop(void)
{
    digitalWrite(13,1); delay(2);
    digitalWrite(13,0); delay(1);
}