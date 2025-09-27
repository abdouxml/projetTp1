#include<stdlib.h>
#include<stdio.h>
#include"fonction.h"

node* initialiser(){
    return NULL;
}

void push(node** head,char val){
    node* newnode = (node*)malloc(sizeof(node));
    newnode->val = val;
    newnode->next =*head;
    *head=newnode;
}
char pop(node** head){
    if(*head == NULL) return -1;

    node* p =*head;
    *head=(*head)->next;

    int x=p->val;
    free(p);
    return x;

}
char top(node* head){
    if(head) return head->val;
    return -1;
}
bool isempty(node* head){
    return head==NULL;
}
bool isCharacter(char c){
    if (c != '{' && c != '}' && c != '(' && c != ')' && c != '[' && c != ']') {
        return true;
    }
    return false;

}





bool well_writen(char* str,int n){
    int i=0;
    node* p=initialiser();
    while (i<n){
        while(i<n && isCharacter(str[i])){
            i++;
        }
        if(i<n &&(str[i]=='(' ||str[i]=='[' ||str[i]=='{')){
            push(&p,str[i]);
        }
        else if(i<n && (str[i] == ')' || str[i] == ']' || str[i] == '}')){
           char topc = pop(&p);
             if ((str[i] == ')' && topc != '(') ||
                (str[i] == ']' && topc != '[') ||
                (str[i] == '}' && topc != '{')) {
                return false;
            }
        }
        i++;
    }
    return isempty(p);
    
}
