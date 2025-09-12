// #include<iostream>
// using namespace std;
// // int binarySearch(int arr[], int target, int n){
// //     int i = 0;
// //     int j = n - 1;
// //     while(i<=j){
// //         int mid = (i + j) / 2;

// //         if (arr[mid] == target) {
// //             return mid; 
// //         } 
// //         else if (arr[mid] < target) {
// //             i = mid + 1; 
// //         } 
// //         else {
// //             j = mid - 1; 
// //         }
// //     }
// //     return -1;
// // }

// // int insert element (int arr, target , n){
// //     int l = 0;
// //     int h = n-1;
// //     for(int i=0; )
// // }




   
// // int main(){
// //     int n = 7;
// //     int arr[n]={1,2,3,4,7,14,21};
// //     int target = 9;
// //     int index = binarySearch(arr, target, n);
// //     cout<< "Insert target at index: " << index  <<endl;
// // }


#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter any number"<<endl;
    cin>>n;
    for(int i=2; i<n; i++){
      if(n%i==0){
        cout<<"prime";
        break;
      }
      else{
       cout<<"not prime"<<endl;
      }
    }

  
 return 0;
}