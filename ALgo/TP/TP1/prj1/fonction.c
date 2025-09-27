#include <stdio.h>
#include <stdlib.h>
#include "fonction.h"

int somme(int* t,int n){
    int s=0;
    for(int i=0;i<n;i++){
        s+=t[i];
    }
    return s;
}
int produit(int* t,int n){
    int s=1;
    for(int i=0;i<n;i++){
        s*=t[i];
    }
    return s;
}
int* lecture(int n){
    int* t=(int*)malloc(n*sizeof(int));
    if(t != NULL){
        for(int i=0;i<n;i++){
            printf("enter the %d element \n",i+1);
            scanf("%d",&t[i]);
            getchar();
        }
    }
    return t;
}