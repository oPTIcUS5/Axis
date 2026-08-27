#ifndef TREE_H
#define TREE_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define JUMP printf("\n");

typedef struct Node {
    int key;
    long int offset;

    int height;

    struct Node *left;
    struct Node *right;
}Node;

Node *createNode (int id, long int offset);
int getHeight(Node *node);
int max(int a, int b);
int balanceFactor(Node *node);
Node *rightRotation(Node *y);
Node *rotateLeft(Node *x);
Node *insert(Node *node, int id);

#endif
