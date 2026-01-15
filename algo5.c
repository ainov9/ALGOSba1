#include <stdio.h>
#include <string.h>

/* Buffer pour la saisie de l'utilisateur (max 34 caractères + '\0') */
char mot_passe[35];
/* Mot de passe "stocké" pour comparaison (exemple pédagogique seulement) */
char password[35] = "2Sa56&1x";

int main(void) {
    /* Invite l'utilisateur à entrer le mot de passe */
    printf("Enter le mot de passe: ");

    /* 
       scanf("%34s", mot_passe)
       - %34s : protège contre le dépassement de tampon (lit au max 34 chars + '\0')
       - on passe mot_passe (tableau se dégrade en pointeur vers son 1er élément),
         **ne pas** utiliser &mot_passe ici (ce serait &tableau, type différent).
    */
    if (scanf("%34s", mot_passe) != 1) {
        /* erreur de lecture (EOF ou entrée invalide) */
        printf("Erreur de lecture.\n");
        return 1;
    }

    /* Boucle tant que le mot de passe saisi est différent du mot de passe attendu */
    while (strcmp(mot_passe, password) != 0) {
        printf("Mot de passe incorrect\n");
        printf("Réessayez : ");

        /* On relit une nouvelle tentative, même protection contre overflow */
        if (scanf("%34s", mot_passe) != 1) {
            printf("Erreur de lecture.\n");
            return 1;
        }
    }

    /* Si on sort de la boucle, strcmp == 0 => mot de passe correct */
    printf("Mot de passe vérifié. Accès accordé.\n");
    return 0;
}
