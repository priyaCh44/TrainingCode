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