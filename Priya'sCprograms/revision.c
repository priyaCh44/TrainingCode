#include<stdio.h>
void reverse(arr[]);
 int i=0;
 int j=6;
 while(i>j){
    int temp=arr[i];
    arr[i]= arr[j];
    arr[j]=temp;
    i++;
    j--;
    return;
 }
int main(){
    int n;
    int i;
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
    }
    reverse(arr)
    for(int i=0;i<n;i++){
    printf("%d",arr[i]);
    }
     
   return 0;
}
//  void reverse(int arr[]){ 
//  int i=0;
//  int j=6;
//  while(i<j){
//     //arr[i]and arr[j] ko swap krna h....

//    int temp = arr[i];
//    arr[i] = arr[j];
//    arr[j] = temp;
//    i++;
//    j--;
//  }
//    return;

// int main()
// {
//    int arr[7]={1,2,3,4,5,6,7}; 
//     reverse(arr);
//     for(int i=0;i<7;i++)
//      {
//         printf("%d ",arr[i]);
//     }
//     return 0;
// }