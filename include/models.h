#ifndef MODELS_H
#define MODELS_H

#include <stdbool.h>

typedef struct _product {
    int idProduct;
    char productName[100];
    double priceProduct;
    int existence;
    bool active;
}Product;


typedef struct _sale {
    int idVenta;
    int idProduct;
    int quantity;
    double total;
    char date[11];
}Sale;

typedef struct AUTO_INCREMENT {
    int id;
}AUTO_INCREMENT;

#endif