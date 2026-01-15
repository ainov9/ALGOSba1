#include <stdio.h>
int t[10];
int neg[10];
int pos[10];
int etat_variable;//nulle ou psitive ou negative
int main(){
     for(i=0;i<=9;i++){
        printf("entrer element %d: ",i+1);
        scanf("%d",&t[i])
        if(t[i]<0){
            etat_variable=-1;
            neg[i] = t[i];
        }
        else if(t[i]>0){
            etat_variable=1;
            pos[i] = t[i];
        }
        else{
            etat_variable=0;
        }

    }
    if(etat_variable==-1){
        printf("le tableau contient au moins un element negative\n");
    }
    else if(etat_variable==1){
        printf("le tableau contient au moins un element positive\n");
    }
    else{
        printf("le tableau contient au moins un element nulle\n");
    }

}