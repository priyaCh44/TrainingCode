#include<iostream>
#include<vector>
using namespace std;
int majorityElement(vector<int> &nums){
   int n = nums.size();
   for(int i=0; i<n; i++ ){
         int freq = 0 ;
   for(int j=0; j<n; j++){
      if(nums[j]==nums[i]){ 
         freq++;
   }
}
      if(freq>n/2){ 
    return nums[i];
   }
}
    return -1;
}

int main(){
    vector<int>nums={3,4,3,2,4,4,4};
     int result = majorityElement(nums);
    
     if(result != -1){
        cout<<"majority element"<<result<<endl;
     }
     else{
        cout<<"No Majority element";
     }

    return 0;
}

