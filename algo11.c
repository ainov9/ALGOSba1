#include <stdio.h>
int u[100];
int v[100];
int s[100];

int main() {
    //question 1
    printf("entrer la  valeure de taille de vecteure");
    scanf("%d",&n);
for(i=0;i<n-1;i++){ 
printf("entrer la valeure de element",i+1);
scanf("%d",&u[i]);
scanf("%d",&v[i]);

} 
for(i=0;i<n-1;i++){
     s[i]=v[i]+u[i];
} 

for(i=0;i<n-1;i++){
printf("la valeure de element %d est %d\n",i+1,s[i]);
}

//la norme  
int somme =0;
int norme;
   for ( i = 0; i < n-1; i++)
   {
       somme += s[i] * s[i];

   }
norme = sqrt(somme);
   printf("la norme est %d\n", norme);


   //  produit cartesien
   int prd;
   prd=0;
   for(i=0;i<n-1;i++){

            prd=prd+u[i]*v[i];
}

    printf("le produits cartesiens et %d";prd);
   return 0;
}