#include<stdlib.h>
#include<stdio.h>
#include<string.h>
#include"fonction.c"

int main(){
   char str[200];
   printf("WELCOME DEAR USER  :)  -----\n");
   printf("enter a sentence :");
   fgets(str,sizeof(str),stdin);
   str[strcspn(str, "\n")] = '\0';


   if (well_writen(str, strlen(str))) {
        printf("✅ The expression is well written (balanced brackets)\n");
    } else {
        printf("❌ The expression is NOT well written (unbalanced brackets)\n");
    }

    return 0;
}