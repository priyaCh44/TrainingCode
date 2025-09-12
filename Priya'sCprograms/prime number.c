#include<stdio.h>
int main(){
    int n;
    int a=0;
    printf("Enter number");
    scanf("%d",&n);
   for(int i=2;i<=n-1;i++){
if(n%i==0){
    a=1;
    break;
}
}

if(n==1) printf("1 is niether prime nor composite");
  if(a==0) printf("prime number");
else printf("Not a prime number");

  
return 0;
}