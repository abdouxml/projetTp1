#ifndef FONCTION_H
#define FONCTION_H

#include <stdbool.h>

typedef struct node {
    int val;
    struct node* next;  // ✅ Correct way to reference itself
} node;

typedef struct {
    node* head;
    node* queue;
} file;

file InistialiserF();         // ✅ returns file, not file*
void push(file* f, int val);
int pop(file* f);
int top(file* f);
bool isempty(file* f);
void inverseFile(file* f);
file fusion(file f1, file f2);

#endif
