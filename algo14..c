#include <stdio.h>
int t[4];
int n[4];
int s[4];
int i;

int main(){
for(i=0;i<=3;i++){
    printf("entrer element.:%d: ",i+1);
    scanf("%d",&t[i]);

        printf("entrer element.:%d¦: ",i+1);
    scanf("%d",&n[i]);

s[i]=t[i]+n[i];

    printf("la somme de 2 elements¦%d¦",s[i] );
    printf("\n");
}


return 0;
}






