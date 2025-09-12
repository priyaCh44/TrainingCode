#include<stdio.h>
 
// Bobble Sort Funcation
 void bubbleSort(int arr[], int n){
    int i,j,temp;
    int SwapCount = 0;
    int compCount = 0;
     
    for(i=0; i<n; i++){
        for(j=0; j<n-1-i; j++){
            compCount++;
            if(arr[j]>arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                SwapCount++;
            }
        }
    }
    printf("Total Comaprision Counts = %d", compCount);
    printf("Total SwapCounts = %d", SwapCount);
 }
int main(){
    int n;
    printf("Enter Size of Array :");
    scanf("%d",&n);
    int arr[n];
    //Input Array
    printf("Enter Elements :");
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    //Display Array
    printf("Original Array");
    for(int i=0; i<n; i++){
        printf("%d ",arr[i]);
    }
    
    bubbleSort(arr, n);
}