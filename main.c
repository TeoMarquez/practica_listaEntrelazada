#include <stdio.h>
#include "gui.h"
#include "list.h"

int main() {
    Node* head = NULL;
    showMenu(&head);
    freeList(&head);
    return 0;
}
