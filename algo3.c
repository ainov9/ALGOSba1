#include <stdio.h>
/*   Ecrire un algorithme permettant de résoudre le problème
suivant :
 Les données d’entrées : les coefficients réels a, b d’une
équation du premier degré ax + b = 0
 Résultat : les solutions possibles.   */
// Fonction principale
int a , b ;
float solutions;

int main(void) {

    printf("Entrez les coefficients a et b : ");
    scanf("%d %d", &a, &b);


    if (a==0 && b==0){
        printf("les solutions possibles sont infinies\n");

   }
   else if (a==0){
    printf("ne possede pas de solutions");
     }
     else{
        solutions =-(b/a);
        printf("la solution est : %f\n", solutions);
      }
    return 0;
}
