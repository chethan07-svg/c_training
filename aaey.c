#include<stdio.h>
int addarry (int arr[],int n)
{
    int result=0;
    for (int i=0; i<n; i++)
    {
      result  = result+ arr[i];
      
    }
      return result;
}
    void main()
    {
        int arr[5] = {32,45,65,67,98};
        int n=5;
        printf("result is %d",addarry(arr,n));
    }
