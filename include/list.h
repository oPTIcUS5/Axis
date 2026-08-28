#ifndef LIST_H
#define LIST_H

#define JUMP printf("\n");

#include "models.h"
#include <stdlib.h>
#include "unistd.h"

typedef struct Node {
    Types tipo;
    Data data;
    struct Node *prev;
    struct Node *next;
}Node;

typedef struct LinkedList{
    Node *head;
    Node *tail;
    int size;
}LinkedList;

Node *createNode(Product product);
LinkedList *createLinkedList();

unsigned int calculateHASH(const char *str);

void push_front(LinkedList *list, Product product);
void push_back(LinkedList *list, Product product);
void displayList(LinkedList *list);

void delete_front(LinkedList *list);
void delete_back(LinkedList *list);

void freeLinkedList(LinkedList list);


Node *createNode(Product product) {

    Node *new = (Node *)malloc(sizeof(Node));

    new->tipo = Type_PRODUCT;
    new->data.producto = product;
    new->prev = NULL;
    new->next = NULL;

    return new;
}

LinkedList *createLinkedList() {

    LinkedList *list = (LinkedList *)malloc(sizeof(LinkedList));

    list->head = NULL;
    list->tail = NULL;
    list->size = 0;

    return list;
}


unsigned int calculateHASH(const char *str) {

    unsigned int hash = 5381;
    int c;

    while ((c = *str++)) {
        hash = ((hash << 5) + hash) + c;
    }

    return hash;
}


void push_front(LinkedList *list, Product product) {

    Node *new = createNode(product);

    if (list->size == 0) {
        list->head = new;
        list->tail = new;
    }
    else {
        new->next = list->head;
        list->head->prev = new;
        list->head = new;
    }

    list->size++;

    usleep(500000);
    printf(WHITE "---inserted product with id: %d  at the head---\n" NORMAL, product.idProduct);

    usleep(600000);
    printf("[%p]... [%p] head -> head\n", (void*)list->head, (void*)list->head->next);

    JUMP
}


void push_back(LinkedList *list, Product product) {

    Node *new = createNode(product);
    
    if (list->size == 0) {
        list->head = new;
        list->tail = new;
    }
    else if (list->size == 1) {

        list->tail->next = new;
        
        new->prev = list->tail;
        list->tail = new;

        new->next = NULL;

    }
    else {

        list->tail->next = new;

        new->prev = list->tail;
        new->next = NULL;

        list->tail = new;
    }

    list->size++;

    printf(WHITE "inserted product with id: %d name %s at the tail list\n"NORMAL, product.idProduct, product.productName);
}

/*
void displayList(LinkedList *list) {

    Node *auxiliar = NULL;

    switch (list->size)
    {
        case 1:
                printf(CYAN "%s -> null\n" NORMAL, list->head->product.productName);
            break;

        case 2:
        {
            printf(CYAN "%s -> %s -> null\n" NORMAL, list->head->product.productName, list->head->next->product.productName);
        }
            break;
        
        default:
            {
                auxiliar = list->head;

                while (auxiliar != NULL) {
                    printf(CYAN "%s -> ", auxiliar->product.productName);
                    auxiliar = auxiliar->next;
                }
                printf("null\n" NORMAL);
                
            }
            break;
    }
    
}
*/

void displayList(LinkedList *list) {

    Node *current = list->head;

    while (current != NULL)
    {
        switch (current->tipo)
        {
            case Type_PRODUCT:
            {
                printf("%s -> ", current->data.producto.productName);
            }
                break;
            
            case Type_SALE:
                printf("%d, %d --> ", current->data.venta.idVenta, current->data.venta.idProduct);
                break;
            
            default:
                break;
        }
        current = current->next;
    }
}


#endif