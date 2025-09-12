#include<stdio.h>
int main ()
{
    int n;
    printf("Enter Size of array:\n");
    scanf("%d",&n);
    int arr[n];
    int x=35;
    printf("Enter Elements:\n");
    for(int i=0;i<n;i++)
    {
     scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(arr[i]<35)
        {
     printf("%d ",arr[i]);
       }
     }
    return 0;
}