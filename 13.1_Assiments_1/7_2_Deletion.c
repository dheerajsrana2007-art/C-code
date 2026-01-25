#include <stdio.h>

// Function to display the array
void display(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Function to delete an element by value
int deleteElement(int arr[], int n, int key) {
    int pos = -1;

    // 1. Find the position of the element
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            pos = i;
            break;
        }
    }

    // 2. If element found, shift elements to the left
    if (pos != -1) {
        for (int i = pos; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        return n - 1; // Return new size
    }

    printf("Element %d not found.\n", key);
    return n; // Return original size if not found
}

int main() {
    int arr[10] = {10, 25, 30, 45, 50};
    int n = 5;

    printf("Original Array: ");
    display(arr, n);

    // Delete element 30
    n = deleteElement(arr, n, 30);

    printf("After deleting 30: ");
    display(arr, n);

    return 0;
}