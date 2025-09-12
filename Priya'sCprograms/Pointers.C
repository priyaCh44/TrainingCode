// #include<stdio.h>
// int main()
// {
//     int a=4;
//     int* x = &a;
//     printf("%p\n",&a);
//     printf("%d\n",x);
//      printf("%p\n",*x);
//     printf("%p\n",&x);

//     //ImP
//     // int* x = &a   ---->>>>> a = 4  after that a =5
//        *x = 5;

// printf("%d",a);
// return 0;
// }

// //////swap 2 numbers pass by value
void swap(*int x ,*int y){
   int temp;
   temp = *x;
    *x  =  *y;
    *y  =  temp;
    return;
}

#include<stdio.h>
int main(){
      int a = 4;
      int b = 5;
      swap(&a,&b);
      printf("%d",a);
      printf("%d",b);

    return 0;
}