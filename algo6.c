#include <stdio.h>

// algorithme de pgd
int n;
int i;

int main(void) {
    printf("entrer le nbr n");
    scanf("%d",&n);
    i = n-1;
    while (n%i==0)
    {
        i--;

    }
    printf("le pgd est %d",i);
    
    return 0;
}
