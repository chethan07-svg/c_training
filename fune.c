//write a c program which will accept three parameters(l.b,h) and returns volume of the cube
#include<stdio.h>
int cube(int l,int b,int h)
{
    int area=l*b*h;
    return area;
} 
void main()
{
    int l=8;
    int b=3;
    int h=56;
    printf("volume of the cube %d \n",cube(l,b,h));
}