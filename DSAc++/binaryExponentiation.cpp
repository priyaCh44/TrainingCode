// //by inbuild funtion 
// #include<iostream>
// #include<cmath>// for POw()

// using namespace std;
// int main(){ 

//    double a , b;

//    cout<<"Enter a and b: ";
//    cin>> a >> b;

//    int result = pow(a , b);
//    cout<<a<<" ki power "<<b<<"="<<result<<endl;
 

// return 0;
// }


// // by loop 
// #include<iostream>
// using namespace std;
// int main(){
//     int a, b;
//     cout<<"Enter a and b: ";
//     cin >> a >> b;
//     long long result = 1;
    
//     for(int i=0; i<b; i++){
//         result*=a;
//     }

//     cout<<a<<"ki power"<<b<<"="<<result<<endl;

//     return 0;
// }




// //using Binary Exponentiation 
// #include<iostream>
// using namespace std;
// int main(){
//     int a , b;
//     cout<<"enter a and b";
//     cin>>a>>b;
//     long long ans =1;
    
//     while ( b > 0){
//         if(b%2==1){
//             ans = ans*a;
//         }
//         a = a*a;
//         b = b/2;
//     }

//     cout<<"power is "<<ans<<endl;


//     return 0;
// }