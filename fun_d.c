//write a c function it should accpet one input parameters or and returns the parameter of cicle ,declare pi as const 
#include<stdio.h>
float cirl(float r)
{
    const float pi=3.14;
    float sum=2*pi*r;
    return sum;
}
void main()
{
    float r=7;
    printf("%f",cirl(r));
}