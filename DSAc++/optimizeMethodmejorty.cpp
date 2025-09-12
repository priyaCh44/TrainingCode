#include<iostream>
#include<vector>
using namespace std;

int main(){ 
    vector<int> nums = {3,4,3,4,4,5,4};
    int n = nums.size();
    int freq = 1;
    int ans = nums[0];

    for(int i = 0; i < n; i++){
        if(nums[i] == ans){
            freq++;
        }
        else{
            freq = 1;
            ans = nums[i];
        }
        if(freq > n/2){
            cout << "Majority element: " << ans << endl; 
        }
    }
        cout << "Majority element: " << ans << endl;  
    return 0;
}
