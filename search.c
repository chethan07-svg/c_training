#include<stdio.h>
int search(int arr[],int key,int n)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i]==key)
        return 1;
    }
    return 0;
}
void main()
{ 
    int arr[9]={2,3,4,5,6,7,8};
    int n=9;
    int key;
    printf("what we search");
    scanf("%d",&key);
 printf("%d",search(arr,key,n));


}