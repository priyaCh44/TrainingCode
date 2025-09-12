#include<iostream>
using namespace std;

int main(){
    int nums[7] = {1, 3, 4, 5, 4, 4, 4}; 
    int freq = 0, ans = 0;

    for(int i = 0; i < 7; i++){
        if(freq == 0){
            ans = nums[i];
        }

        if(ans == nums[i]){
            freq++;
        }
        else{
            freq--;
        }
    }

    cout << ans << endl; 

    return 0;
}
