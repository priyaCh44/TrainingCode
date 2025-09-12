#include<stdio.h>
int main(){
    int a[5];
    int *p = &a[2];

for(int i=0;i<5;i++)
{
    scanf("%d",&a[i]);
}
printf("%d\n",a[0]);
printf("%d\n",*p);
printf("%d\n",*p--);
printf("%d\n",*--p);
printf("%d\n",(*p)--);


return 0;
}
