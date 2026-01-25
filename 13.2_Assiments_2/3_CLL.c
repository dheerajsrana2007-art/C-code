/*
3. Write a C program to implement a  Circular Linked List (CLL) with the following operations:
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
};

struct Node* head = NULL;

// --- INSERTION OPERATIONS ---

void insertBeginning(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    
    if (head == NULL) {
        head = newNode;
        newNode->next = head;
    } else {
        struct Node* temp = head;
        while (temp->next != head)
            temp = temp->next;
        
        newNode->next = head;
        temp->next = newNode;
        head = newNode;
    }
    printf("Inserted %d at beginning.\n", val);
}

void insertEnd(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
    } else {
        struct Node* temp = head;
        while (temp->next != head)
            temp = temp->next;
        
        temp->next = newNode;
        newNode->next = head;
    }
    printf("Inserted %d at end.\n", val);
}

void insertBetween(int val, int pos) {
    if (pos <= 1 || head == NULL) {
        insertBeginning(val);
        return;
    }
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    struct Node* temp = head;

    for (int i = 1; i < pos - 1 && temp->next != head; i++)
        temp = temp->next;

    newNode->next = temp->next;
    temp->next = newNode;
    printf("Inserted %d at position %d.\n", val, pos);
}

// --- DELETION OPERATIONS ---

void deleteBeginning() {
    if (head == NULL) return;

    struct Node* temp = head;
    if (head->next == head) {
        head = NULL;
        free(temp);
    } else {
        struct Node* last = head;
        while (last->next != head)
            last = last->next;
        
        head = head->next;
        last->next = head;
        free(temp);
    }
    printf("Deleted from beginning.\n");
}

void deleteEnd() {
    if (head == NULL) return;

    struct Node* temp = head;
    if (head->next == head) {
        head = NULL;
        free(temp);
    } else {
        struct Node* prev = NULL;
        while (temp->next != head) {
            prev = temp;
            temp = temp->next;
        }
        prev->next = head;
        free(temp);
    }
    printf("Deleted from end.\n");
}

void deleteBetween(int pos) {
    if (head == NULL) return;
    if (pos == 1) {
        deleteBeginning();
        return;
    }

    struct Node* temp = head;
    struct Node* prev = NULL;
    for (int i = 1; i < pos && temp->next != head; i++) {
        prev = temp;
        temp = temp->next;
    }

    prev->next = temp->next;
    free(temp);
    printf("Deleted node at position %d.\n", pos);
}

// --- DISPLAY & SEARCH ---

void display() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node* temp = head;
    printf("List: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(head)\n");
}

void search(int key) {
    if (head == NULL) return;
    struct Node* temp = head;
    int pos = 1;
    do {
        if (temp->data == key) {
            printf("Element %d found at position %d.\n", key, pos);
            return;
        }
        temp = temp->next;
        pos++;
    } while (temp != head);
    printf("Element %d not found.\n", key);
}

int main() {
    insertEnd(10);
    insertEnd(20);
    insertBeginning(5);
    insertBetween(15, 3); // List: 5 -> 10 -> 15 -> 20 -> (head)
    display();

    search(15);

    deleteBeginning();
    deleteBetween(2); // Deletes 15
    deleteEnd();
    display();

    return 0;
}

