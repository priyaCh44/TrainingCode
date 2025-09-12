#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of elements:");
    scanf("%d", &n);

    int arr[n];
    printf("Enter the elements of the array:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int isPalindrome = 0; 
    int i = 0;
    int j = n - 1;

    while (i < j) {
        if (arr[i] == arr[j]) {
            isPalindrome = 1;  
            break;
        }
        i++;
        j--;
    }

    if (isPalindrome == 1) {
        printf("The array is a palindrome.\n");
    } else {
        printf("The array is not a palindrome.\n");
    }

    return 0;
}
