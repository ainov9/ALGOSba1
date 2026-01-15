#include <stdio.h>
/* Ecrire un algorithme qui demande une durée D (entier)
exprimée en secondes, et qui le convertit en heures, minutes
et secondes.
Exemple : T = 25700 secondes (7 heures, 8 minutes et 20
secondes) */
// Fonction principale
int main(void) {

    int    D, heures, minutes, secondes;

    printf("Entrez la durée en secondes : ");

    scanf("%d", &D);

    heures = D / 3600;

    minutes = (D % 3600) / 60;

    secondes = D % 60;

    printf("%d secondes = %d heures, %d minutes et %d secondes\n", D, heures, minutes, secondes);

    return 0;
}

