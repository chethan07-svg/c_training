//write a c function which will accept an array (arr) it's size as n and returns the diffrenece between first and last elements
#include<stdio.h>
#include<stdlib.h>
int myarray(int arr[],int n)

   
    {
        int sub=arr[0]-arr[n-1];
        return abs(sub);
    }void main()
{
    int arr[3] ={32,54,67};
    int n=3;
    printf("%d",myarray(arr,n));
}