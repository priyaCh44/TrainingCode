// //pair of sum
// #include<stdio.h>
// void duplicates(int arr[], int n){
//    int flag = 0;
//    for(int i=0; i<n; i++){
//       for(int j=i+1; j<n; j++){
//             if(arr[i]==arr[j]){
//                 printf("%d = %d", i, j);
//                 flag = 1;
//             }
//         }
//       }
//     if(flag==0)
//     printf("Not found");
//   }
// int main(){
//     int n, target;
//     printf("Enter the size of array :");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter elements :");
//     for(int i=0; i<n; i++){
//       scanf("%d",&arr[i]);
//     }

//     duplicates(arr,n);
//     return 0;
// }



// #include<stdio.h>
// int main(){
//     int n; 
//     printf("Enetr size :");
//     scanf("%d", &n);

//     int arr[n];
//     for(int i=0; i<n; i++){
//         scanf("%d", &arr[i]);
//     }
   

//     int maxSum = arr[0];
//     int currSum;

//     for(int i = 0; i < n; i++){
//         currSum = 0;
//         for(int j = i; j < n; j++){
//             currSum = currSum + arr[j];  // subarray sum from i to j
//             if(currSum > maxSum){
//                 maxSum = currSum;
//             }
//         }
//     }

//     printf("Maximum subarray sum is: %d\n", maxSum);

//     return 0;

// }




#include<stdio.h>
int main(){
    int n; 
    printf("Enetr size :");
    scanf("%d", &n);

    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    int currSum;
    int maxsum = arr[0];

    for(int i=0; i<n; i++){
        currSum = 0;
        for(int j=i; j<n; j++){
            currSum = currSum+arr[j];
            if (currSum > maxsum){
                maxsum = currSum;
            }
        }
    }

    printf("maxsum is %d\n",maxsum);

   return 0;
}