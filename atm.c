#include<stdio.h>
void main()
{
    int pin = 7337;
    int our_pin;
    printf("enter the pin");
    scanf("%d",&our_pin);
    if (pin == our_pin)
    {
        printf("true");

    }
    else
    {
        printf("false");
    }
}