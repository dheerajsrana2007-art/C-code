/*
2. Write a C program to implement a  Doubly Linked List (DLL) with the following operations:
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
   Find a given element in the linked list and return its position.
*/

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};

struct Node* head = NULL;

// --- INSERTION OPERATIONS ---

void insertBeginning(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = head;
    newNode->prev = NULL;

    if (head != NULL)
        head->prev = newNode;
    head = newNode;
    printf("Inserted %d at beginning.\n", val);
}

void insertEnd(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;

    if (head == NULL) {
        newNode->prev = NULL;
        head = newNode;
        return;
    }

    struct Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
    printf("Inserted %d at end.\n", val);
}

void insertBetween(int val, int pos) {
    if (pos <= 1) {
        insertBeginning(val);
        return;
    }
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    struct Node* temp = head;

    for (int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == NULL) {
        insertEnd(val);
    } else {
        newNode->next = temp->next;
        newNode->prev = temp;
        temp->next->prev = newNode;
        temp->next = newNode;
        printf("Inserted %d at position %d.\n", val, pos);
    }
}

// --- DELETION OPERATIONS ---

void deleteBeginning() {
    if (head == NULL) return;
    struct Node* temp = head;
    head = head->next;
    if (head != NULL) head->prev = NULL;
    free(temp);
    printf("Deleted from beginning.\n");
}

void deleteEnd() {
    if (head == NULL) return;
    struct Node* temp = head;
    if (temp->next == NULL) {
        head = NULL;
        free(temp);
        return;
    }
    while (temp->next != NULL)
        temp = temp->next;
    temp->prev->next = NULL;
    free(temp);
    printf("Deleted from end.\n");
}

void deleteBetween(int pos) {
    if (head == NULL) return;
    if (pos == 1) {
        deleteBeginning();
        return;
    }
    struct Node* temp = head;
    for (int i = 1; i < pos && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) return;
    if (temp->next == NULL) {
        deleteEnd();
    } else {
        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;
        free(temp);
        printf("Deleted node at position %d.\n", pos);
    }
}

// --- DISPLAY & SEARCH ---

void display() {
    struct Node* temp = head;
    printf("List: ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void search(int key) {
    struct Node* temp = head;
    int pos = 1;
    while (temp != NULL) {
        if (temp->data == key) {
            printf("Element %d found at position %d.\n", key, pos);
            return;
        }
        temp = temp->next;
        pos++;
    }
    printf("Element %d not found.\n", key);
}

int main() {
    insertEnd(10);
    insertEnd(20);
    insertBeginning(5);
    insertBetween(15, 3); // List: 5 <-> 10 <-> 15 <-> 20
    display();

    search(15);

    deleteBeginning();
    deleteBetween(2); // Deletes 15
    deleteEnd();
    display();

    return 0;
}










