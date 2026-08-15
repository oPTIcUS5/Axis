#ifndef FILE_IO
#define FILE_IO

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

#ifdef __WIN32
    #define CLEAR_SCREEN system("cls");
    #include <windows.h>
    #define PAUSE_V Sleep(20000);
#else
    #define CLEAR_SCREEN system("clear");
    #include <unistd.h>
    #define PAUSE_V usleep(20000);
    #include <pthread.h>
#endif

typedef enum _auto_increment{
    AutoIncrement,
    NotAutoIncrement
}AUTO_INCREMENT;

typedef struct _product
{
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

/* CRUD */
void createFILE(char *string);
void insertIntoFILE(FILE *file);
void readFILE(FILE *file);


/* TRIGGERS */
bool TRIGGER_AFTER_UPDATE();
bool TRIGGER_AFTER_DELETE();
bool fileExists(char *name);

/* SP */
void SP_PRODUCTS();
void SP_SALES();

void init() {
    if (fileExists("Products.dat") == false)
    {
        printf("FILE \"Products.dat\" not exists...\n");
        printf("Stored Procedure: Creating file...\n");
        createFILE("Products.dat");
    }
    else
    {
        printf("all good... products.dat exists..\n");
    }

    if (fileExists("Sales.dat") == false)
    {
        printf("FILE \"Sales.dat\" not exists...\n");
        printf("Stored Procedure: Creating file...\n");
        createFILE("Sales.dat");
    }
    else
    {
        printf("all good... sales.dat exists..\n");
    }
}


void createFILE(char *string) {

    FILE *file = fopen(string, "wb");
    Product empty_product = {0};

    if (file == NULL)
        printf("Imposible create the file...\n");
    else 
    {
        for (int i = 0; i < 150; i++)
            fwrite(&empty_product, sizeof(Product), 1, file);

        fclose(file);
    }
}


bool fileExists(char *name) {

    bool flag = true;
    FILE *file = fopen(name, "rb");

    if (file == NULL) {
        flag = false;
    }

    fclose(file);

    return flag;
}


#endif