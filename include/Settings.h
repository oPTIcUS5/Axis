#ifndef SETTINGS
#define SETTINGS

#include <stdio.h>
#include <stdbool.h>

#include "t_colors.h"

#ifdef __WIN32
    #define CLEAR_SCREEN system("cls");
    #include <windows.h>
    #define PAUSE_V Sleep(20000);

    #include <direct.h>
#else
    #define CLEAR_SCREEN system("clear");
    #include <unistd.h>
    #define PAUSE_V usleep(20000);
    #include <pthread.h>

    #include <dirent.h>
#endif

/*
---------SETTINGS FUCNTIONS---------
Functions to apply preferences to the program Axis
*/

void menuMain();
void menuSELECT();
void redirectDir();
void popUpSettings();
void writeSettings();

void menuMain() {

    printf("===Menu===\n");
    printf("1. register a product\n");
    printf("2. register a sale\n");
    printf("3. SELECT TABLE...\n");
    printf("4. exit\n");
}

void redirectDir() {

    char dir[1024];

    getcwd(dir, sizeof(dir));
    printf(YELLOW "CURRENT DIR: %s\n" NORMAL, dir);
}

#endif