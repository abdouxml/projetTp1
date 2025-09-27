#include <stdio.h>
#include <stdlib.h>
#include "fonction.c"

int main(){
   int n;
   printf("WELCOME DEAR USER  :)  -----\n");
   printf("enter N the  number of element in the teble : ");
   scanf("%d",&n);
   getchar();
   int* t=lecture(n);
   if(t ==NULL){
    return 1;
   }
   printf("\nThe sum is: %d\n", somme(t, n));
    printf("The product is: %d\n", produit(t, n));

free(t); // ✅ free allocated memory
    return 0;
}