#ifndef STACK_H
#define STACK_H

#include <stdbool.h>

typedef struct node {
    char val;
    struct node* next;
} node;

// Function declarations
node* initialiser();
void push(node** head, char value);
char pop(node** head);
char top(node* head);
bool isempty(node* head);

#endif
