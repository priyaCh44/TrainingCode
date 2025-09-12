#include<iostream>
#include<limits.h>
using namespace std;
int main(){
    int n;
    int max= INT_MIN;
    int min= INT_MAX;
    cout<<"Enter Size of element";
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }



    for(int i=0; i<n; i++){
        if(max < arr[i]){
            max = arr[i];
        }  

        if(min > arr[i]){
            min = arr[i];
        }  
    }

    cout<<max<<endl;
    cout<<min<<endl;
    return 0;
}

