#include <stdio.h>
#include <stdbool.h>
#include "FileFunctions.h"
#include "StartingFunctions.h"
#include "t_colors.h"
#include "Settings.h"

#define JUMP printf("\n");

int main() {

    char dir[1024];
    int option;

    initilizeProgram();
    initFILES();
    JUMP

    getcwd(dir, sizeof(dir));
    printf("Actual dir: %s\n", dir);
    
    do
    {
        menuMain();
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
    shuttingDownProgram();

    return 0;
}
