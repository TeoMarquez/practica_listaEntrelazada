#include <stdio.h>
#include <stdlib.h>
#include "gui.h"

void showMenu(Node** head) {
    int option, num;

    do {
        printf("\n=== MENU ===\n");
        printf("1. Mostrar lista\n");
        printf("2. nuevo numero\n");
        printf("3. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &option);

        switch (option) {
            case 1:
                printList(*head);
                break;
            case 2:
                printf("Ingrese un numero: ");
                scanf("%d", &num);
                insertSorted(head, num);
                printf("Numero insertado correctamente.\n");
                break;
            case 3:
                printf("Cerrando programa...\n");
                break;
            default:
                printf("Opcion no valida.\n");
        }
    } while (option != 3);
}
