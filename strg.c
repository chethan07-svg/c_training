#include<stdio.h>
#include<string.h>
void main()
{
    char name[100]="msdhoni";
    char new[100]="hello";
    printf("%c \n",name[5]);
    printf("%d \n",strlen(name));//string length
    strcat(new,name);//concantiation new=hello+ m s dhoni
    printf("%s \n",new);
    printf("%zs",strstr(new,"h"));//search for a char in string
}