#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "t_colors.h"
#include "FileFunctions.h"

#include "list.h"

LinkedList *createLinkedList() {

    LinkedList *list = (LinkedList *)malloc(sizeof(LinkedList));

    list->head = NULL;
    list->tail = NULL;
    list->size = 0;

    return list;
}

Node *createNode(Product product) {

    Node *new = (Node *)malloc(sizeof(Node));

    new->product = product;

    new->prev = NULL;
    new->next = NULL;

    return new;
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

    printf("inserted product with id: %d name %s at the head\n", product.idProduct, product.productName);
}

void push_back(LinkedList *list, Product product) {

    Node *new = createNode(product);
    Node *auxiliar = NULL;
    
    if (list->size == 0) {
        list->head = new;
        list->tail = new;
    }
    else if (list->size == 1) {
        list->tail = NULL; /* disconnect the tail node from the head*/
        
        new->prev = list->head;
        new->next = NULL;

        list->tail = new;
    }
    else {
        new->prev = list->tail;
        new->next = NULL;

        list->tail = new;
    }

    list->size++;

    printf("inserted product with id: %d name %s at the tail list\n", product.idProduct, product.productName);
}

void displayList(LinkedList *list) {

    Node *auxiliar = NULL;

    switch (list->size)
    {
    case 1:
            printf(CYAN "%s -> null\n" NORMAL, list->head->product.productName);
        break;

    case 2:
        printf(CYAN "%s -> %s -> null\n" NORMAL, list->head->product.productName, list->head->next->product.productName);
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
