#include<stdio.h>
 


int main() {
    char T[30]={a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p,q,r,s,t,u,v,w,x,y,z}; 
    char TM[30]={A,B,C,D,E,F,G,H,I,J,K,L,M,N,O,P,Q,R,S,T,U,V,W,X,Y,Z};
    char Chiffres[10]={0,1,2,3,4,5,6,7,8,9, };
    char special[10]={!,@,#,$,%,^,&,*,(,)};
    char mot_passe[30];
    int i =0;
    int majus=0, min=0, num=0, spec=0;
    
    for(i=0;i<30;i++){
        printf("Entrer le mot de passe: ");
        scanf("%s", mot_passe);
        if(strlen(mot_passe)<8){
            printf("Mot de passe trop court\n");
            return 0;
    }
    for(i=0;i<30;i++){ 
        if(mot_passe[i]==T[i]){
            smin=smin+1;
        }
        if(mot_passe[i]==TM[i]){
            smaj=smaj+1;
        }
        if(mot_passe[i]==Chiffres[i]){
            snum=snum+1;
        }
        if(mot_passe[i]==special[i]){
            spec=spec+1;
        }
        int somme_motPasse=smin+smaj+snum+spec;
        if(somme_motPasse>=8){
            printf("mot de passe valide\n");
    }else{
        printf("mot de passe invalide\n");
    }
    }
    }


    return 0;
    }
    