#ifndef START_F
#define START_F

#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
#include "t_colors.h"


void initilizeProgram();
void shuttingDownProgram();

void initilizeProgram() {

    printf(WHITE "AXIS Storage Engine 0.0.1\n");
    printf(WHITE "Build: Jul 2026\n" NORMAL);
    printf(WHITE "Runtime: ANSI C17\n" NORMAL);
    printf(WHITE "-------------------------------------------\n\n"NORMAL);
    sleep(1);

    printf(WHITE "%20s\n" NORMAL, "STARTING");
    printf(YELLOW"Bootstrapping storage subsystem...\n");
    sleep(1);
    printf("Scanning persistent volumes...\n"NORMAL);
    sleep(1);

    printf(CYAN "[Waiting] products.dat\n");
    sleep(1);
    printf("[Waiting] sales.dat\n\n" NORMAL);
    sleep(1);

    printf(GREEN "\nTREE: Clean\n" NORMAL);
    sleep(1);

    printf(WHITE "-------------------------------------------\n\n"NORMAL);
}

void shuttingDownProgram() {

    sleep(1);
    printf(WHITE "\n%20s\n", "Shuttind down programm...");
    printf("-------------------------------------------\n" NORMAL);

    sleep(1);
    printf("WORKING: \n");
    printf(GREEN "Graph %9s\n", "-> Clean");
    sleep(1);
    printf(GREEN "Tree %9s\n", "-> Clean");
    sleep(1);
    printf(GREEN "Heap %9s\n", "-> EMPTY");
    sleep(1);
    printf(GREEN "STACK %9s\n" NORMAL, "-> Clean");
    sleep(1);
}

#endif 