#include <stdio.h>
int arr[10];
int i ;
int occ;
   
int main(void){ 
      
    for(i=0;i<=10;i++){ 
    printf("entrer element ",i+1);
    scanf("%d",&arr[i]);
}

      printf("entrer element rechercher");
      scanf("%d",&occ);
      for(i=0;i<10;i++){
          if(arr[i]==occ){
              printf("element trouve a l'indice %d",i);
          }
      }

  return 0;
}