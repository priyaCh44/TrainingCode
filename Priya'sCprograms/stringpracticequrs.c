/////Print a array befor and after Reverse/////
#include<stdio.h>
void arrRev (int arr[])
{
    //before Reverse
  printf("Before reverse:\n");
  for (int i=0;i<6;i++);
  {
  printf("%d",arr[i]);
  }
   //after Reverse
   printf("after reverse:\n");
   for(int j=5;j>-1;j--)
   {
    printf("%d",arr[j]);
   }
}

int main()
{
int s1[6] = {1,2,3,4,5,67};
arrRev(s1);
return 0;
}