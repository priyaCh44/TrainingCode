#include <stdio.h>

// Bubble Sort function
void bubbleSort(int arr[], int n) {
    int i, j, temp;
    int compCount = 0; // Count of comparisons
    int swapCount = 0; // Count of swaps

    for (i = 0; i < n - 1; i++) { // Passes
        for (j = 0; j < n - 1 - i; j++) { // Comparisons
            compCount++; // Increment comparison count
            if (arr[j] > arr[j + 1]) { // If elements are in wrong order
                // Swap
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapCount++; // Increment swap count
            }
        }
    }

    printf("\nTotal Comparisons: %d", compCount);
    printf("\nTotal Swaps: %d\n", swapCount);
}

// Function to print array elements
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int n;

    // Input size of array
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Display original array
    printf("\nOriginal Array: ");
    printArray(arr, n);

    // Call bubble sort function
    bubbleSort(arr, n);

    // Display sorted array
    printf("Sorted Array: ");
    printArray(arr, n);

    return 0;
}
