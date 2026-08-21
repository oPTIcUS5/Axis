#ifndef FILE_IO
#define FILE_IO

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

#include "t_colors.h"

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

#define PRODUCTS "Products.dat"
#define SALES "Sales.dat"
#define JUMP printf("\n");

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

void initFILES() {

    /* Products */
    if (fileExists("Products.dat") == false) {
        printf(RED"FILE \"Products.dat\" not exists...\n" NORMAL);
        printf(CYAN "Stored Procedure: Creating file...\n" NORMAL);
        createFILE("Products.dat");
    }
    else
        printf(GREEN "all good... products.dat exists..\n" NORMAL);


    /* Sales */
    if (fileExists("Sales.dat") == false) {
        printf(RED "FILE \"Sales.dat\" not exists...\n" NORMAL);
        printf(CYAN "Stored Procedure: Creating file...\n" NORMAL);
        createFILE("Sales.dat");
    }
    else
        printf(GREEN "all good... sales.dat exists..\n\n" NORMAL);

}

/*
void createFILE(char *string) {

    clock_t start, end;
    double time;

    FILE *file = fopen(string, "wb");
    Product empty_product = {0};

    if (file == NULL)
        printf(RED "Imposible create the file...\n" NORMAL);
    else 
    {
        start = clock(); 
        for (int i = 0; i < 150; i++)
            fwrite(&empty_product, sizeof(Product), 1, file);

        fclose(file);
        end = clock(); 

        time = (double)(end - start)/CLOCKS_PER_SEC;
        printf(WHITE "PROCESS FIANLIZED WITH %.4f secs\n" NORMAL);
    }
}
*/

void createFILE(char *string) {

    clock_t start, end;
    double time;

    if (strcmp(string, PRODUCTS) == 0)
    {
        FILE *productsFile = fopen(string, "wb");
        Product empty_product = {0};

        if (productsFile == NULL)
            printf(RED "Imposible create the file...\n" NORMAL);
        else 
        {
            start = clock(); 
            for (int i = 0; i < 150; i++)
                fwrite(&empty_product, sizeof(Product), 1, productsFile);

            fclose(productsFile);
            end = clock(); 

            time = (double)(end - start)/CLOCKS_PER_SEC;
            printf(WHITE "PROCESS FIANLIZED WITH %.4f secs\n\n" NORMAL, time);
        }
    }
    else if (strcmp(string, SALES) == 0)
    {
        FILE *salesFile = fopen(string, "wb");
        Sale emptySale = {0};

        if (salesFile == NULL)
            printf(RED "Imposible create the file...\n" NORMAL);
        else 
        {
            start = clock(); 
            for (int i = 0; i < 150; i++)
                fwrite(&emptySale, sizeof(Sale), 1, salesFile);

            fclose(salesFile);
            end = clock(); 

            time = (double)(end - start)/CLOCKS_PER_SEC;
            printf(WHITE "PROCESS FIANLIZED WITH %.4f secs\n\n" NORMAL, time);
        }
    }
    else
        printf(RED "Prohibited file... does not match in the DB...\n" NORMAL);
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


void insertInProducts() {

    Product productInserted;
    char name[100];
    int temporalBOOL;
    bool isActive;

    while (true)
    {
        printf("Type the name of the product: ");

        fgets(name, sizeof(name), stdin);
        name[strcspn(name, "\n")] = '\0';

        if (strcmp(name, "-q") == 0)
            break;
        else
        {
            strcpy(productInserted.productName, name);

            printf("\ntype the price of the product: ");
            scanf("%lf", &productInserted.priceProduct);
            while (getchar() != '\n' && getchar() != EOF);

            printf("\ntype the number of existence: ");
            scanf("%d",&productInserted.existence);
            while (getchar() != '\n' && getchar() != EOF);

            printf("\ntype 1 if is active, 0 if not: ");
            scanf("%d", &temporalBOOL);
            while (getchar() != '\n' && getchar() != EOF);

            isActive = temporalBOOL;
            productInserted.active = isActive;

            printf("%s\n", productInserted.productName);
            printf("%lf\n", productInserted.priceProduct);
            printf("%d\n", productInserted.existence);
        }
    }   

    JUMP
    
}


#endif