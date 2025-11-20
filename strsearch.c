#include<stdio.h>
#include<string.h>
void main()
{
    char des [100]="super hit jana naya/gan";
    char se [10]="hit";
    if((strstr(des ,se)) != NULL)
    printf("found");
    else
    printf("not found");
}['']