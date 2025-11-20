#include<stdio.h>
void main()
{
    int arr[4][4]={{2,3,4,5},{2,1,6,7},{1,2,9,3},{1,3,0,6}};
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<4;j++)
    {
        printf("%d \n",arr[i][j]);
    }
    } 
}