#ifndef START_F
#define START_F

#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>


void initilizeProgram();
void shuttingDownProgram();

void initilizeProgram() {

    printf("AXIS Storage Engine 0.0.1\n");
    printf("Build: Jul 2026\n");
    printf("Runtime: ANSI C17\n");
    sleep(1);

    printf("Bootstrapping storage subsystem...\n");
    sleep(1);
    printf("Scanning persisten volumes...\n");
    sleep(1);

    printf("[Waiting..] products.dat\n");
    sleep(1);
    printf("[Waiting..] sales.dat\n");
    sleep(1);

    printf("TREE: Clean\n");
    sleep(1);
}

#endif 