#include<stdio.h>
void call_by_value(int a){
    a=a+10;
    printf("%d",a);
}

void call_by_reference(int *b){
    *b=*b+10;
    printf("%d", *b);
}
int main(){
    int a ;
    int b ;
    scanf("%d",&a);
    scanf("%d",&b);
    call_by_value(a);
    call_by_reference(&b);

}

