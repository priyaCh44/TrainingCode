////////////By brute force approch////////////
// #include<iostream>
// #include<vector>
// #include<cmath>

// using namespace std;
//       Maxcontainer(vector<int>& height, int n){
//         int container;
//         int maxContainer = 0;
//         for(int i=0; i<n; i++){
//             for(int j=i+1; j<n; j++){
//                int  w = j-i;
//                int h = min(height[i], height[j] );
//                 container = w*h;

//                 maxContainer = max(maxContainer, container);
//             }
//         }
//         return maxContainer;

//       }



// int main(){
//     vector<int>height;
//     height={1,8,6,2,5,4,8,3,7};
//     int n = height.size();
//     int ans = Maxcontainer(height,n);
//     cout<<"maxcon is Ans = "<<ans<<endl;
//     return 0;
// }

////By optimal approch///////////
#include<iostream>
#include<vector>
#include<cmath>

using namespace std;
      int  Maxcontainer(vector<int>& height, int n){
        int maxContainer = 0;
        int i = 0, j = n - 1;
        while(i<j){ 
               int  w = j-i;
               int h = min(height[i], height[j] );
               int container = w*h;
              maxContainer = max(maxContainer, container);
              if(height[i]<height[j]){
                i++;
              }
              else{
                j--;
              }
            }
        return maxContainer;
      } 
    int main(){
    vector<int> height;
    height={1,8,6,2,5,4,8,3,7};
    int n = height.size();
    int ans = Maxcontainer(height,n);
    cout<<"maxcon is Ans = "<<ans<<endl;
    return 0;
}




