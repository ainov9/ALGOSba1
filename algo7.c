#include <stdio.h>

int main(void) {
    int n;  // declare variable for input
    int s = 0;  // sum, initialized to 0

    do {
        printf("Entrer un nombre (0 pour terminer): ");
        scanf("%d", &n);

        s += n;  // add n to sum

    } while (n != 0);  // loop until user enters 0

    printf("La somme est %d\n", s);

    return 0;
}

