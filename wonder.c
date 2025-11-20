#include<stdio.h>
void main()
{
    int age;
    float height;
    printf("enter the age");
    scanf("%d",&age);
    printf("enter the height");
    scanf("%f",&height);
    if (age>18 && height>4.00)
    {
        printf("you can eligiable");
    }
    else
    {
        printf("you are not eligiable");
    }
}