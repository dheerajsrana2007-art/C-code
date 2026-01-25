/* 1. Write a C program to implement a Singly Linked List (SLL) with the following operations:
Insert: 
1. Insert a node at the beginning.
2. Insert a node in between 
3. Insert a node at the end.

Delete:
1. Delete a node at the beginning.
2. Delete a node in between.
3. Delete a node at the end.

Display:
  Print the elements of the linked list.

Search:
   Find a given element in the linked list and return its position. */


#include <stdio.h>
#include <stdlib.h>

// Structure for a node
struct Node {
    int data;
    struct Node* next;
};

// Function to display the list
void display(struct Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node* temp = head;
    printf("List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// 1. INSERTION OPERATIONS
struct Node* insertAtBeginning(struct Node* head, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = head;
    return newNode;
}

void insertAtEnd(struct Node* head, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    
    struct Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newNode;
}

void insertInBetween(struct Node* head, int value, int position) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    
    struct Node* temp = head;
    for (int i = 1; i < position - 1 && temp != NULL; i++) {
        temp = temp->next;
    }
    
    if (temp == NULL) {
        printf("Position out of bounds.\n");
    } else {
        newNode->next = temp->next;
        temp->next = newNode;
    }
}

// 2. DELETION OPERATIONS
struct Node* deleteBeginning(struct Node* head) {
    if (head == NULL) return NULL;
    struct Node* temp = head;
    head = head->next;
    free(temp);
    return head;
}

void deleteEnd(struct Node* head) {
    if (head == NULL || head->next == NULL) return;
    struct Node* temp = head;
    while (temp->next->next != NULL) temp = temp->next;
    free(temp->next);
    temp->next = NULL;
}

void deleteInBetween(struct Node* head, int position) {
    struct Node* temp = head;
    for (int i = 1; i < position - 1 && temp->next != NULL; i++) {
        temp = temp->next;
    }
    if (temp->next == NULL) return;
    struct Node* nodeToDelete = temp->next;
    temp->next = temp->next->next;
    free(nodeToDelete);
}

// 3. SEARCH OPERATION
int search(struct Node* head, int key) {
    struct Node* temp = head;
    int pos = 1;
    while (temp != NULL) {
        if (temp->data == key) return pos;
        temp = temp->next;
        pos++;
    }
    return -1;
}

int main() {
    struct Node* head = NULL;

    // Demonstrating Operations
    head = insertAtBeginning(head, 10); // [10]
    head = insertAtBeginning(head, 5);  // [5, 10]
    insertAtEnd(head, 20);              // [5, 10, 20]
    insertInBetween(head, 15, 3);       // [5, 10, 15, 20]

    printf("After Insertions:\n");
    display(head);

    int pos = search(head, 15);
    printf("\nElement 15 found at position: %d\n", pos);

    deleteInBetween(head, 2);           // Removes 10
    head = deleteBeginning(head);       // Removes 5
    
    printf("\nAfter Deletions:\n");
    display(head);

    return 0;
}