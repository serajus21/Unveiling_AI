// lib.c
#include <stdio.h>
#include <unistd.h>
#include <string.h>

void setupMessage(char *Message)
{
    puts(Message);
}

void delay(int sec)
{
    sleep(sec);
}

void digitalWrite(int pin, int state)
{
    if (state == 1)
    {
        printf("PIN = %d | State = ON\n", pin);
    }
    else
    {
        printf("PIN = %d | State = OFF\n", pin);
    }
}
