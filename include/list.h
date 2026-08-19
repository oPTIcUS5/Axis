#ifndef LIST
#define LIST

#include "FileFunctions.h"

typedef struct Node {
    Product product;
    struct Node *prev;
    struct Node *next;
}Node;

typedef struct LinkedList{
    Node *head;
    Node *tail;
    int size;
}LinkedList;

Node *createNode(Product product);
LinkedList *createLinkedList();

void push_front(LinkedList *list, Product product);
void push_back(LinkedList *list, Product product);
void displayList(LinkedList *list);

void delete_front(LinkedList *list);
void delete_back(LinkedList *list);

void freeLinkedList(LinkedList list);

#endif