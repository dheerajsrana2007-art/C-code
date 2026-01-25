#include <stdio.h>

// Recursive function to perform binary search
int binarySearch(int arr[], int low, int high, int target) {
    if (low <= high) {
        // Calculate mid point to avoid overflow
        int mid = low + (high - low) / 2;

        // Check if target is present at mid
        if (arr[mid] == target) {
            return mid;
        }

        // If target is smaller than mid, search the left subarray
        if (arr[mid] > target) {
            return binarySearch(arr, low, mid - 1, target);
        }

        // If target is larger than mid, search the right subarray
        return binarySearch(arr, mid + 1, high, target);
    }

    // Element is not present in the array
    return -1;
}

int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target;

    printf("Enter the number to search: ");
    scanf("%d", &target);

    int result = binarySearch(arr, 0, n - 1, target);

    if (result != -1) {
        printf("Element found at index: %d\n", result);
    } else {
        printf("Element not found in the array.\n");
    }

    return 0;
}