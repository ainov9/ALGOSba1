#include <stdio.h>
#include <math.h>
/*       Ecrire un algorithme qui calcule et affiche la somme :
a) S= 1/1 + 1/2 + 1/3 +...+ 1/n
b) S= 1 + 10 + 100 + ... + 10n  */
// Fonction principale
int main(void) {
   int s1,n,i,s2;
   printf("entrer  la valeure de fin de ");
   scanf("%d",&n);
   for(i=1;i<=n;i++){
    s1 += (1/i);

}
      for(i=0;i<=n;i++){
s2 += pow(10,i);
       
    }
    printf("la somme de la serie a est : %d\n",s1);
    printf("la somme de la serie b est : %d\n",s2);


    return 0;
}
