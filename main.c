#include <stdio.h>
#include <stdbool.h>
#include "FileFunctions.h"

int main(int argc, char *argv[]) {

    if (fileExists("Products.dat") == false)
    {
        printf("FILE \"Products.dat\" not exists...\n");
        printf("Stored Procedure: Creating file...\n");
        createFILE("Products.dat");
    }
    else
    {
        printf("all good... sales.dat exists..\n");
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

    return 0;
}
