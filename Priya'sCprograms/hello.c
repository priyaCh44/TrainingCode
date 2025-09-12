#include<stdio.h>
int fun(int b)
{
    printf("%d",b);
     return(b+1);
}

int main()
{

int x;
int a;
scanf("%d",&x);

printf("\n%d",fun(x));
}