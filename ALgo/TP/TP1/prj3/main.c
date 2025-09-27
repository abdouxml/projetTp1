#include <stdio.h>
#include <stdlib.h>
#include "fonction.c"

// Fonction d'affichage (sans détruire la file)
void afficherFile(file f) {
    printf("[ ");
    while (!isempty(&f)) {
        printf("%d ", pop(&f));
    }
    printf("]\n");
}

int main() {
    file f1 = InistialiserF();
    file f2 = InistialiserF();
    int n1, n2, val;

    // Lire file 1
    printf("Combien d'elements pour la file 1 ? ");
    scanf("%d", &n1);
    printf("Entrez %d elements (triés si vous voulez une fusion triée):\n", n1);
    for (int i = 0; i < n1; i++) {
        scanf("%d", &val);
        push(&f1, val);
    }

    // Lire file 2
    printf("Combien d'elements pour la file 2 ? ");
    scanf("%d", &n2);
    printf("Entrez %d elements (triés si vous voulez une fusion triée):\n", n2);
    for (int i = 0; i < n2; i++) {
        scanf("%d", &val);
        push(&f2, val);
    }

    printf("\nFile 1: ");
    afficherFile(f1);
    printf("File 2: ");
    afficherFile(f2);

    // Fusionner
    file f3 = fusion(f1, f2);
    printf("\nFusion: ");
    afficherFile(f3);

    // Inverser
    printf("\nInversion de la fusion:\n");
    inverseFile(&f3);
    afficherFile(f3);

    // Tester pop/top sur la file inversée
    printf("\nPop: %d\n", pop(&f3));
    printf("Top: %d\n", top(&f3));
    printf("File restante: ");
    afficherFile(f3);

    return 0;
}
