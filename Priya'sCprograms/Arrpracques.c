#include<stdio.h>
void main(){
    int n;
 printf("size of array:");
 scanf("%d",&n);

   int arr[n];
    
    for( int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Print before Reverse\n");
    for( int i=0;i<n;i++){
        printf("%d\n",arr[i]);
 }
 printf("reverse printing:");
 for( int i=n;i>=0;i--){
        printf("%d\n",arr[i]);
 }

}