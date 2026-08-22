#include <stdio.h>
#include <stdbool.h>
#include "models.h"
#include "sfunctions.h"
#include "t_colors.h"
#include "Settings.h"
#include "list.h"
#include "filestream.h"

#define JUMP printf("\n");
#define CLEAR system("clear");

int main() {

    /*
    LinkedList *list1 = createLinkedList();
    LinkedList *list2 = createLinkedList();
    Product producto1, producto2, producto3;

    producto1.idProduct = 1;
    producto1.priceProduct = 20.23;
    producto1.existence = 12;
    producto1.active = true;

    producto2.idProduct = 2;
    producto2.priceProduct = 20.23;
    producto2.existence = 9;
    producto2.active = true;

    producto3.idProduct = 3;
    producto3.priceProduct = 20.23;
    producto3.existence = 10;
    producto3.active = true;

    push_front(list1, producto1);
    push_front(list1, producto2);
    push_front(list1, producto3);
    push_back(list1, producto3);

    JUMP
    printf("Enumerating objects %d, done\n", list1->size);
    usleep(400000);
    printf("Counting objects: 100 (%d/%d), done\n", list1->size, list1->size);
    usleep(400000);
    printf("Delta compressing. Working up to 4 threads\n");
    usleep(400000);
    printf("Compressing objects: 100 (%d/%d)\n", list1->size, list1->size);
    usleep(800000);
    printf("[%p]... [%p] head -> tail\n", (void*)list1->head, (void*)list1->tail);
    printf(WHITE "LIST: \n" NORMAL);
    displayList(list1);
    */

    JUMP
    char dir[1024];
    int option;

    usleep(500000);
    displayHeader();
    startSystem();

    JUMP
    JUMP

    initFILES();

    JUMP

    getcwd(dir, sizeof(dir));
    printf("Actual dir: %s\n", dir);
    LinkedList *productsList = createLinkedList();
    
    do
    {
        menuMain();
        scanf("%d", &option);
        getchar();

        displayHeader();

        if (option > 4 || option < 1)
            printf(RED "ERROR: Incorrect answer...\n" NORMAL);
    }while (option > 4 || option < 1);
    CLEAR

    while (option != 4)
    {
        switch (option)
        {
            case 1:
                insertInProducts(productsList);
                break;
            
            case 2:
                printf("option 2\n");
                break;
            
            case 3:
                printf("option 3\n");
                break;
            
            default:
                break;
        }

        do
        {
            menuMain();
            scanf("%d", &option);
            if (option > 4 || option < 1)
                printf(RED "ERROR: Incorrect answer...\n" NORMAL);
        }while (option > 4 || option < 1);
    }

    JUMP

    return 0;
}
