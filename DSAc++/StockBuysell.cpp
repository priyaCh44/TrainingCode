// #include<iostream>
// using namespace std;
// int main(){
//     int maxProfit = 0;
//     int profit = 0;
//     int arr[6]={7,1,5,3,6,4};

//     for(int i=0; i<6; i++){
//         for(int j=i+1; j<6; j++){
//             profit = arr[j]-arr[i];
//             if(maxProfit<profit){
//                 maxProfit = profit;
//             }
//         }
//     }

//     cout<<"maxprofit is "<<maxProfit;
// }



//By optimize approch ,,,,, Stoke Buy And sell
#include <iostream>
#include <vector>
#include <algorithm> // max() aur min() ke liye

using namespace std;

int maxProfit(vector<int>& arr) {
    int maxProfit = 0, bestBuy = arr[0];              // Start with first day price

    for (int i = 1; i < arr.size(); i++) { 
        if (arr[i] > bestBuy) {  
            maxProfit = max(maxProfit, arr[i] - bestBuy);                      // Max profit update karo
        }
        bestBuy = min(bestBuy, arr[i]);              // Sabse sasta din track karo
    }

    return maxProfit;
}

int main() {
    vector<int> arr = {7, 1, 5, 3, 6, 4};
    cout << "Maximum Profit: " << maxProfit(arr) << endl;
    return 0;
}
