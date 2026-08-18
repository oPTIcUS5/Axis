#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "t_colors.h"
#include "FileFunctions.h"

#include "list.h"

void push_front(LinkedList *list, Product product) {

    Node *new = createNode(product);

    list->head = new;
    list->tail = new;

    printf("inserted product with id: %d name %s at the head\n", product.idProduct, product.productName);
}

void push_back(LinkedList *list, Product product) {
    // code
}
