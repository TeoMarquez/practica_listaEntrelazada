#include <stdio.h>
#include <stdlib.h>
#include "list.h"

void insertSorted(Node** head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->info = value;
    newNode->next = NULL;

    if (*head == NULL || value < (*head)->info) {
        newNode->next = *head;
        *head = newNode;
        return;
    }

    Node* current = *head;
    while (current->next != NULL && current->next->info < value) {
        current = current->next;
    }

    newNode->next = current->next;
    current->next = newNode;
}

void printList(Node* head) {
    if (head == NULL) {
        printf("\n[Lista vacia]\n");
        return;
    }
    printf("\nLista actual: ");
    Node* current = head;
    while (current != NULL) {
        printf("%d ", current->info);
        current = current->next;
    }
    printf("\n");
}

void freeList(Node** head) {
    Node* current = *head;
    while (current != NULL) {
        Node* temp = current;
        current = current->next;
        free(temp);
    }
    *head = NULL;
}
