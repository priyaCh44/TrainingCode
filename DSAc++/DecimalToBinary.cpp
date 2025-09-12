#include<iostream>
using namespace std;
int main(){ 
int decimal = 42;
int binary = 101010;
int ans = 0, pow = 1;

// while(decimal>0){ 
// int rem = decimal%2;
// decimal = decimal/2;
// ans = ans+(rem * pow);
// pow = pow*10;
// }
// cout<<ans<<endl;


while(binary>0){
    int rem = binary%10;
    ans = ans +(rem*pow);
    binary=binary/10;
    pow=pow*2;
}


cout<<ans<<endl;
}
