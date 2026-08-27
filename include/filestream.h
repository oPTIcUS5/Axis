#ifndef FILE_IO
#define FILE_IO

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

#include "models.h"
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
#define IDS_FILE "IdCounter.dat";
#define JUMP printf("\n");

typedef struct LinkedList LinkedList;

/* Start files */
void initFILES();
void INIT_AUTO_INCREMENT_FILE();

/* CRUD */
void createFILE(char *string);
void writeInProductsFile(LinkedList *list, FILE *products);
void insertIntoFILE(FILE *file);
void readFILE(const char *str);

int INCREMENT_IDS(const char *str);


/* TRIGGERS */
bool TRIGGER_AFTER_UPDATE();
bool TRIGGER_AFTER_DELETE();
bool fileExists(char *name);

/* SP */
void SP_PRODUCTS();
void SP_SALES();

void INIT_AUTO_INCREMENT_FILES() {

    AUTO_INCREMENT counter = {0};
    FILE *idCounts = fopen("IdCounter.dat", "wb");

    fwrite(&counter, sizeof(AUTO_INCREMENT), 1, idCounts);
}

int INCREMENT_IDS(const char *str) {
    
    FILE *ids = fopen(str, "rb+");
}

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

void writeInProductsFile(LinkedList *list, FILE *products) {

    Node *current = NULL;
    int nodes = 0;

    if (list->size > 1)
    {
        current = list->head;
        while (current != NULL)
        {
            fwrite(&current->product, sizeof(Product), 1, products);

            ++nodes;
            current = current->next;
        }
        usleep(500000);
        printf(YELLOW"Counting objects: (%d/%d), done\n", nodes, nodes);
        printf("Delta compressing. Working up to 4 threads\n");
        usleep(400000);
        printf("Compressing objects: 100 (%d/%d)\n", nodes, nodes);
        usleep(800000);
        printf("[%p]... [%p] head -> tail\n"NORMAL, (void*)list->head, (void*)list->tail);
    }
}

void insertInSales(LinkedList *salesList) {

    FILE *sales = fopen(SALES, "wb+");
    FILE *auxiliarProducts;
    Sale saleInserted;
    Product auxiliarProduct;
    
    printf("Type -1 to exit...\n");
    printf("press Enter to continue...");
    getchar();
    CLEAR_SCREEN

    while (true)
    {
        printf("Type the id of the sale: ");
        scanf("%d", &saleInserted.idVenta);

        if (saleInserted.idVenta == -1)
        {
            break;
        }
        else
        {
            printf("type the id of the product saled: ");
            scanf("%d", &saleInserted.idProduct);

            printf("type the quantity of the product: ");
            scanf("%d", &saleInserted.quantity);

            auxiliarProducts = fopen(PRODUCTS, "rb");

            while (fread(&auxiliarProduct, sizeof(Product), 1, auxiliarProducts) == 1)
            {
                if (auxiliarProduct.idProduct == saleInserted.idProduct)
                {
                    saleInserted.total = saleInserted.quantity * auxiliarProduct.priceProduct;
                }
            }
            
            // push_back(sales, );
        }
        
    }
    
}


void insertInProducts(LinkedList *list) {

    FILE *products = fopen("Products.dat", "wb+");
    Product productInserted;
    char name[100];
    int temporalBOOL;
    bool isActive;

    printf("Type -q to exit...\n");
    printf("press Enter to continue...");
    getchar();
    CLEAR_SCREEN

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

            printf("type the id of the product: ");
            scanf("%d", &productInserted.idProduct);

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

            push_back(list, productInserted);
            JUMP
        }
    }

    printf("List of products: ");
    displayList(list);
    JUMP

    writeInProductsFile(list, products);
    fclose(products);
}

void readFILE(const char *str) {

    Product product;
    Sale sale;
    FILE *file;

    if (strcmp(str, PRODUCTS) == 0) 
    {
        file = fopen(PRODUCTS, "rb");

        printf("TABLE: PRODUCTS\n");
        printf("-------------------------------------------------------------------------------------------\n");
        printf("|%-5s|%-40s|%-15s|%-15s|%-10s|\n", "ID", "NAME", "PRICE", "EXISTENCE", "ACTIVE");
        printf("-------------------------------------------------------------------------------------------\n");

        while (fread(&product, sizeof(Product), 1, file) == 1)
        {
            if (product.idProduct != 0) 
            {
                printf("|%-5d", product.idProduct);
                printf("|%-40s", product.productName);
                printf("|%-15.2f", product.priceProduct);
                printf("|%-15d", product.existence);
                printf("|%-10d|\n", product.active);
            }
        }
        JUMP
        
        fclose(file);
    }
    else
    {
        printf("other file...\n");
    }
}


#endif