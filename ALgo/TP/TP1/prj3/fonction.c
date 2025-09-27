#include<stdlib.h>
#include<stdio.h>
#include"fonction.h"


file InistialiserF(){
    file x;
    x.head=NULL;
    x.queue=NULL;
    return x;
}

void push(file* f,int val){
    node* newnode=(node*)malloc(sizeof(node));
    newnode->val=val;
    newnode->next=NULL;

    if(!f->head){
        f->queue=newnode;
        f->head=newnode;
        return ;
    }
    else{
        (f->queue)->next=newnode;
        f->queue=newnode;
    }

}
int pop(file* f){
    if(!f->head){
        return-1;
    }

    int x=f->head->val;
    node* temp=f->head;

    if(f->head == f->queue){
        f->head=NULL;
        f->queue=NULL;
    }
    else{
        f->head=f->head->next;
    }

    free(temp);
    return x;
}

int top(file* f){
    if(f->head){
        return f->head->val;
    }
    else{
        return -1;
    }
}

bool isempty(file* f){
    return f->head == NULL;
}

void inverseFile(file* f){
    node* stack = NULL;
    while(!isempty(f)){
        int val= pop(f);
        node* newnode=(node*)malloc(sizeof(node));
        newnode->val=val;
        newnode->next=stack;
        stack=newnode;
    }
    while(stack){
        push(f,stack->val);
        node* p=stack;
        stack=stack->next;
        free(p);
    }
}

file fusion(file f1,file f2){
    file f3 =InistialiserF();
    while(!isempty(&f1) && !isempty(&f2) ){
        if(top(&f1)<top(&f2)){
            push(&f3,pop(&f1));
        }
        else{
            push(&f3,pop(&f2));
        }
    }
    while(!isempty(&f1)){
            push(&f3,pop(&f1));
    }
    while(!isempty(&f2)){
        push(&f3,pop(&f2));
    }

    return f3;
}