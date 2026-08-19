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

    printf("inserted product with id: %d name %s at the head\n", product.idProduct, product.productName);
}

void push_back(LinkedList *list, Product product) {
    // code
}
