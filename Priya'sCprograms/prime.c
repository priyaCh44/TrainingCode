#include<stdio.h>
int main()
{
int i,n,j,prime=1;
scanf("%d",&n);
int arr[n];
for(i=0;i<n;i++){
scanf("%d",&arr[i]);
}

   for(i=0;i<n;i++){ 
    if(arr[i]<=1){
    continue;
    }
    prime=1;
    
    for(j=2; j<arr[i];j++){
    if(arr[i]%j==0){
    prime = 0;
    break;
    }
        }
   if(prime==1){
   printf("the prime numbers are: %d\n",arr[i]);
    }  
 }
    printf("\n");
    return 0;
}