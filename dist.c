#include<stdio.h>
#include <math.h>
#include <stdlib.h>
void main()
{
    int x1,x2,y1,y2;
    float num;
    printf("enter the value of x1,y1 \n");
    scanf("%d%d",&x1,&y1);
    printf("enter the values of x2,y2 \n");
    scanf("%d%d",&x2,&y2);\
    int d1 = x2-x1;
    int d2 = y2-y1;
    num = ((d1*d1) +   (d2*d2));
    float dist= sqrt(num);
    printf("distance %f",dist);
}