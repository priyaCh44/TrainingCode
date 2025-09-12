// #include <iostream>
// #include <cmath>  // abs() function ke liye
// using namespace std;

// void findDuplicates(int arr[], int size) {
//     cout << "Duplicate elements are: ";

//     for (int i = 0; i < size; i++) {
//         int index = abs(arr[i]) - 1; // 1-based index to 0-based index

//         if (arr[index] < 0) {
//             cout << index + 1 << " "; // Duplicate found
//         } else {
//             arr[index] = -arr[index]; // Mark as visited
//         }
//     }
//     cout << endl;
// }

// int main() {
//     int arr[] = {4, 3, 2, 7, 8, 2, 3, 1};
//     int size = sizeof(arr) / sizeof(arr[0]);

//     findDuplicates(arr, size);
//     return 0;
// }

// #include <iostream>
// using namespace std;

// void f(int &x) {  
//     if (x >= 3) {   
//         cout << x << " ";
//         return;
//     }
//     x++;     
//     f(x);    
//     x++;     
//     f(x);    
// }

// int main() {
//     int x = 0;  
//     f(x);       
//     return 0;
// }


// #include <iostream>
// #include <algorithm>
// using namespace std;

// void findPermutations(string s) {
//     sort(s.begin(), s.end()); 
//     do {
//         cout << s << endl; 
//     } while (next_permutation(s.begin(), s.end()));  
// }

// int main() {
//     string s = "abc";
//     findPermutations(s);
//     return 0;
// }
 

#include <iostream>
using namespace std;

int main() {
    int n, first = 0, second = 1, next;

    cout << "Enter the number of terms: ";
    cin >> n;

    cout << "Fibonacci Series: " << first << " " << second << " ";

    for (int i = 2; i < n; i++) {
        next = first + second;
        cout << next << " ";
        first = second;
        second = next;
    }
    return 0;
}

