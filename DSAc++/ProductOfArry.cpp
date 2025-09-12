#include<iostream>
#include<vector>
using namespace std;
//arr[n]= 1, 2 , 3 , 4 , 5

vector<int> Prodect(vector<int>& nums, int n){
    vector<int> ans(n);
    for(int i=0; i<n; i++){
        int prodect = 1;
        for(int j=0; j<n; j++){
            if (nums[i]!= nums[j]){
              ans[i] *= nums[j];
            }
        }

    }
      return ans;
}


int main(){
int n;
cout<<"enter size of vector";
cin>>n;
vector<int> nums(n);
for(int i=0; i<n; i++){
    cin>>nums[i];
}

Prodect(nums, n);

return 0;
}
