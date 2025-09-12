//printall  sub array


// #include<iostream>
// using namespace std;
// int main(){

//     //[1 , 2 , 3 , 4 , 5]
//      int arr[5] ={ 1, 2, 3 , 4 ,5};
//      for(int i=0; i<5; i++){

//         for(int j=i; j<5; j++){

//             for(int k=i; k<=j; k++){ 

//           cout<<arr[k];
//         }
//         cout<<" ";
//      }
//      cout<<endl;

// }
// }


// print max subarray sum



#include<iostream>
#include<limits.h>
using namespace std;
int main(){ 
int n;
int maxsum=INT_MIN;
int currsum;
 
cout<<"enter size of array=";
cin>>n;
int arr[n];
cout<<"Enter elements: ";
for(int i=0; i<n; i++){
  cin>>arr[i];
}

//sum
for(int i=0; i<n; i++ ){
   currsum =0; 
  for(int j=i; j<n; j++){
    currsum = currsum + arr[j];
  }
    maxsum = max(currsum,maxsum);
}
 cout<<maxsum<<endl;
return 0;
}