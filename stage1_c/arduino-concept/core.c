//core.c
/*
 * Deitels said in this book that, for's header can be ommited
 * In that case loops turns into infinite loop
 * 
 * My observation: When we push code to arduino, it executes code in this manner; infinitely
 * There might be connection between two of them, this is a try to implement my idea 'How really arduino works'
 * 
 * Concept from observation : core.c => the source that direct communicates to machine [represents the source that talks to arduino]
 *                            sketch.c => represents user's sketch in arduino [.ino file]
 *                            lib.c => represents library functions [I2C display, servo etc] and functions like digitalWrite(), delay()
 * 
 * Concept from observation [might be wrong/partially correct] :
 *      - arduino core calls setup() and loop()
 *      - this set the convention that user must define two functions in sketch 'void setup()' and 'void loop()'
 * 
 * dependency : core.h > sketch.c > lib.c
*/

#include "sketch.h"

int main(void) {
    setup();

    for(;;) {loop();}

    return 0;
return 0;
}