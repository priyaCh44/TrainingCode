//Decimal to binary

// #include<iostream>
// using namespace std;
// int decToBinary(int decNum){
//     int ans = 0,pow = 1;
//     while(decNum > 0){
//         int rem = decNum % 2;
//         decNum =  decNum / 2;
//         ans = ans+ (rem * pow);
//         pow = pow* 10;
//     }
//     return ans; //binary form
// }
// int main(){
//     int decNum = 50;
//     for(int i=1; i<=10; i++){
//     cout << decToBinary(i) << endl;
//     }
//     return 0;
// }

//binary to decimal

// #include<iostream>
// using namespace std;
// int bintodecimal(int binNum){
//     int ans=0, pow =1;
//     while(binNum > 0){
//         int rem = binNum % 10;
//         int ans = ans + (rem * 10);
//         binNum /=10;
//         pow *=2;
//     }
//     return ans;
//     }


// int main(){
//     cout<<bintodecimal(101)<<endl;
//     return 0;
// }
