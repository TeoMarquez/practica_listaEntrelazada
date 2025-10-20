#ifndef LIST_H
#define LIST_H

typedef struct Node {
    int info;
    struct Node* next;
} Node;

void insertSorted(Node** head, int value);
void printList(Node* head);
void freeList(Node** head);

#endif
