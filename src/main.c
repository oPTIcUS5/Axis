#include <stdio.h>
#include <stdbool.h>
#include "FileFunctions.h"
#include "StartingFunctions.h"
#include "t_colors.h"

#define JUMP printf("\n");

int main() {

    initilizeProgram();
    initFILES();
    JUMP

    printf("HOLA DESDE MAIN\n");
    int option;

    do
    {
        printf("===Menu===\n");
        printf("1. register a product\n");
        printf("2. register a sale\n");
        printf("3. summary sales of the day (SP)\n");
        printf("4. exit\n");
        scanf("%d", &option);

        if (option > 4 || option < 1)
            printf(RED "ERROR: Incorrect answer...\n" NORMAL);
    }while (option > 4 || option < 1);
    

    while (option != 4)
    {
        switch (option)
        {
            case 1:
                insertInProducts();
                break;
            
            default:
                break;
        }

        do
        {
            printf("===Menu===\n");
            printf("1. register a product\n");
            printf("2. register a sale\n");
            printf("3. summary sales of the day (SP)\n");
            printf("4. exit\n");
            scanf("%d", &option);

            if (option > 4 || option < 1)
                printf(RED "ERROR: Incorrect answer...\n" NORMAL);
        }while (option > 4 || option < 1);
    }

    JUMP
    shuttingDownProgram();

    return 0;
}
