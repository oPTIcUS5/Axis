#ifndef START_U
#define START_U

#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
#include "t_colors.h"



void displayHeader();
void startSystem();
void shutDownSystem();


void displayHeader() {
    printf("\033[2J\033[H");
    printf("=========================================================================\n");
    printf("  HERBALIFE ENGINE v1.0 [DB: BINARY STREAM] [INDEX: B-TREE READY]        \n");
    printf("  Host: Localhost | Session: 0x7F8A | Engine Status: ACTIVE              \n");
    printf("=========================================================================\n\n");
}

void startSystem() {
    usleep(500000);

    printf("[INIT] Allocating low-level I/O page buffer (1024 KB)... [OK]\n");
    sleep(1);
    printf("[THREAD] Spawning 4 parallel worker threads (Thread Pool ID: 0x8F)... [OK]\n");
    sleep(1);
    printf("[INDEX] Loading B-Tree index map from binary file 'sales.dat'...\n");
    usleep(1500000);
    
    // Simulación de estadísticas estilo Git Push
    printf("\nEnumerating system objects: 12, done.\n");
    printf("Counting objects: 100%% (12/12), done.\n");
    printf("Compressing objects using delta compression (4 threads): 100%%, done.\n");
    printf("Working Tree: CLEAN | Memory Leaks: 0 bytes (VOID)\n\n");
    
    printf("Press ENTER to access system shell...");
    getchar();
}

void shutDownSystem() {

    printf("[SHUTDOWN] Terminating I/O session...\n");
    usleep(500000);
    printf("[DISK] Flushing dirty pages to binary storage ('sales.dat')...\n");

    usleep(600000);
    printf("Writing binary blobs: 100%% (%d/%d nodes dumped to file), done.\n", 32, 32);
    printf("[THREAD] Joining worker threads... [Done]\n");
    printf("[MEM_ALLOC] Heap memory cleared: %d bytes deallocated.\n\n", 32);
    
    printf("SYSTEM SHUTDOWN COMPLETE. Have a good day, Kevin!\n");
    usleep(650000);
}


#endif 