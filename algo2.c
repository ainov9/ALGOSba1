#include <stdio.h>
/*  Ecrire un algorithme qui échange les valeurs de deux variables
entièressi elles sont de différents signes, sinon il met la somme
des deux dans la première variable et leur produit dans la
seconde.*/
// Fonction principale
int a;
int b;
int p ;
int tmp;
int s;

int main(void) {
    printf("enter la valeure de a ");
    scanf("%d",&a);
      printf("enter la valeure de b ");
    scanf("%d",&b);
    if (a>0 && b<0 || a<0 && b>0 ){
        tmp =a;
        b=a;
        a=tmp;

printf("a= %d et b =%d",a,b);
     }
     else {
  s=a+b;
  p=a*b;
  printf("la somme et %d ",s);
    printf("le produit est %d ",p);

        }
     
    return 0;
}
