// #include <stdio.h>

// // Recursive function to decrement and print x
// void decrement(int x) {
//     if (x < 0)  
//         return;  
//     decrement(x - 1); 
//     printf("%d\n", x);

// }

// int main() {
//     int x = 10;
//     decrement(x);  // Function call
//     return 0;
// }


#include <stdio.h>

int factorial(int n) {
    if (n == 0 || n == 1)
        return 1;
    return n * factorial(n - 1);
}

int main() {
    int num = 5;

    int res = factorial(num);
     printf("%d",res);
    return 0;
}
