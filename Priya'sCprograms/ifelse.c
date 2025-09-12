 #include<stdio.h>
 int main(){
int n,i, isprime =1;
scanf ("%d",&n);
if (n<=1)
return 0;
for(i=2; i<=n ; i++){
    if(n%i==0){
        isprime=0;
        break;
    }
}
if(isprime)
printf("%dprime number",n);
else 
printf("%dNot prime",n);

return 0;
 }