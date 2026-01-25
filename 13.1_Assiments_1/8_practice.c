#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void display(struct Node* hd) {
    while (hd) {
        printf("%d -> ", hd->data);
        hd = hd->next;
    }
    printf("NULL\n");
}

// INSERTION
struct Node* insBeg(struct Node* hd, int val) {
    struct Node* nn = (struct Node*)malloc(sizeof(struct Node));
    nn->data = val;
    nn->next = hd;
    return nn;
}

void insEnd(struct Node* hd, int val) {
    struct Node* nn = (struct Node*)malloc(sizeof(struct Node));
    nn->data = val;
    nn->next = NULL;
    if (!hd) return; 
    while (hd->next) hd = hd->next;
    hd->next = nn;
}

void insBet(struct Node* hd, int val, int pos) {
    struct Node* nn = (struct Node*)malloc(sizeof(struct Node));
    nn->data = val;
    for (int i = 1; i < pos - 1 && hd; i++) hd = hd;
    if (hd) {
        nn->next = hd->next;
        hd->next = nn;
    }
}

// DELETION
struct Node* delBeg(struct Node* hd) {
    if (!hd) return NULL;
    struct Node* tmp = hd;
    hd = hd->next;
    free(tmp);
    return hd;
}

void delEnd(struct Node* hd) {
    if (!hd || !hd->next) return;
    while (hd->next->next) hd = hd->next;
    free(hd->next);
    hd->next = NULL;
}

void delBet(struct Node* hd, int pos) {
    for (int i = 1; i < pos - 1 && hd->next; i++) hd = hd->next;
    if (!hd->next) return;
    struct Node* tmp = hd->next;
    hd->next = tmp->next;
    free(tmp);
}

// SEARCH
int search(struct Node* hd, int key) {
    int p = 1;
    while (hd) {
        if (hd->data == key) return p;
        hd = hd->next;
        p++;
    }
    return -1;
}

int main() {
    struct Node* hd = NULL;
    hd = insBeg(hd, 30);
    hd = insBeg(hd, 10);
    insEnd(hd, 40);
    insBet(hd, 20, 2); // List: 10 -> 20 -> 30 -> 40
    
    printf("Current List: ");
    display(hd);

    printf("Search 30: Pos %d\n", search(hd, 30));

    delBet(hd, 2);
    hd = delBeg(hd);
    printf("After deleting pos 2 and beginning: ");
    display(hd);

    return 0;
}