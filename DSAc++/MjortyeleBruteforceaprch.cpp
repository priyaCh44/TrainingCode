#include <iostream>
#include <vector>
using namespace std;

int majorityElement(const vector<int>& nums) {
    int n = nums.size();
    
    for (int i = 0; i < n; ++i) {
        int count = 0;
        
        // Count occurrences of nums[i]
        for (int j = 0; j < n; ++j) {
            if (nums[j] == nums[i]) {
                count++;
            }
        }
        
        // If count is more than half the size of the array, return the element
        if (count > n / 2) {
            return nums[i];
        }
    }
    
    return -1; // No majority element
}


int main() {
    vector<int> nums = {3, 3, 4, 2, 4, 4, 2, 4, 4}; 
    int result = majorityElement(nums);
    
    if (result != -1) {
        cout << "Majority Element: " << result << endl;
    } else {
        cout << "No Majority Element" << endl;
    }
    
    return 0;
}
 