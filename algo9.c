#include <stdio.h>

int main() {
    int arr[10];
    int i;
    int min, max;

    // Lire les 10 éléments du tableau
    for (i = 0; i < 10; i++) {
        printf("Entrer l'element %d : ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Initialiser min et max avec le premier élément
    min = arr[0];
    max = arr[0];

    // Parcourir le tableau pour trouver min et max
    for (i = 1; i < 10; i++) {
        if (arr[i] < min)
            min = arr[i];
        if (arr[i] > max)
            max = arr[i];
    }

    // Afficher les résultats
    printf("Le minimum est : %d\n", min);
    printf("Le maximum est : %d\n", max);

    return 0;
}
