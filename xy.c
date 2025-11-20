#include<stdio.h>
int sqer(int x,int y)
{
    int sum=(x*x)+(y*y);
    return sum;
}
void main() 
{
int x=2;
int y=5;
printf("%d",sqer(x,y));
}