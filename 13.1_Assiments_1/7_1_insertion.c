#include <stdio.h>

// Function to display the array
void display(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// 1. Insertion in an Unsorted Array at a specific position
void insertUnsorted(int arr[], int *n, int element, int pos) {
    // Shift elements to the right from the end to the position
    for (int i = *n - 1; i >= pos; i--) {
        arr[i + 1] = arr[i];
    }
    arr[pos] = element;
    (*n)++; // Increase the size of the array
}

// 2. Insertion in a Sorted Array (maintaining order)
void insertSorted(int arr[], int *n, int element) {
    int i = *n - 1;
    // Shift elements that are greater than the 'element' to the right
    while (i >= 0 && arr[i] > element) {
        arr[i + 1] = arr[i];
        i--;
    }
    arr[i + 1] = element;
    (*n)++;
}

int main() {
    int arr1[10] = {10, 20, 40, 50}; // Unsorted/General buffer
    int n1 = 4;
    
    int arr2[10] = {11, 22, 33, 55}; // Sorted buffer
    int n2 = 4;

    printf("--- Unsorted Insertion ---\n");
    printf("Original: ");
    display(arr1, n1);
    insertUnsorted(arr1, &n1, 30, 2); // Insert 30 at index 2
    printf("After inserting 30 at index 2: ");
    display(arr1, n1);

    printf("\n--- Sorted Insertion ---\n");
    printf("Original: ");
    display(arr2, n2);
    insertSorted(arr2, &n2, 44); // Insert 44 in correct spot
    printf("After inserting 44: ");
    display(arr2, n2);

    return 0;
}