#include<stdio.h>
void main(){
 int arr[7]={1,2,3,4,2,5,6,};
 for(int i=0;i<7;i++){
    for(int j=i+1;j<7;j++){
        if(arr[i]==arr[j]){
      printf("The Number is :%d\n",arr[i]);
      printf("The Index of this number is:%d\n",i);
      break;
       
        }
     }
  }
}