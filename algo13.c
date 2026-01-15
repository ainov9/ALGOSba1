#include <stdio.h>

int i ;
int T[10];
int countP,  countN ,  nulle ;
int main(){ 
        
    for(i=0;i<=9;i++){
        
    printf("entrer element.:%d: ",i+1);
    scanf("%d",&T[i]);

    if (T[i]>0){
        countP++;
    }
    else if (T[i]<0){
        countN++;
    }
    else{
        nulle++;
    }

} 


printf("le nbr  de positif %d",countN);
printf("le nbr  de positif %d",countP);
printf("le nbr  de negatif %d",countN);
printf("le nbr  de nul %d",nulle);





    return 0;
} 


