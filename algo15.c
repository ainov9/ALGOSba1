#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<string.h>
#include<math.h>

int i,j;

struct matrice{
    int T[100][100];
    int trace;
    int somme;
    int produit;
    int det;
    int inverse;
};

struct complexe{  
    int x;
    int y;
};

struct complexe c;
struct matrice M;

void Remplire_matrice(){ 
    int n,m;
    printf("entrer la taille de matrice");
    scanf("%d",&n);
    printf("entrer la taille de matrice");
    scanf("%d",&m);

    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            printf("remplire la matrice de indice %d et %d: ",i+1,j+1);
            scanf("%d",&M.T[i][j]);
        }
    }
}

int SommeTrace(int T[100][100], int n, int m){ 
    M.trace = 0;
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            if(i==j){
                M.trace += T[i][j];
            }
        }
    }
    return M.trace;
}

int sommeMatrice(int T[100][100], int n, int m){ 

    int A[100][100];

    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            printf("remplire la matrice 2 indice %d et %d: ",i+1,j+1);
            scanf("%d",&A[i][j]);
        }
    }

    M.somme = 0;
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            M.somme += A[i][j] + T[i][j];
        }
    }
    return M.somme;
}

void transpose(int T[100][100], int n, int m){

    int TMP[100][100];

    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            TMP[j][i] = T[i][j];
        }
    }

    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("%d ", TMP[i][j]);
        }
        printf("\n");
    }

}
int function produitMatrice(k,l,n,m, int T[100][100], int A[100][100]){
    int k,l;
    printf("entrer la taille de matrice 1 (lignes): ");
    scanf("%d",&k);
    printf("entrer la taille de matrice 1 (colonnes): ");
    scanf("%d",&l);
        for(int ii=0;ii<k;ii++){
        for(int jj=0;jj<l;jj++){
            printf("remplire la matrice de indice %d et %d: ",ii+1,jj+1);
            scanf("%d",&M.T[ii][jj]);
            for (int i=0;i<n-1;i++){
                for(int j=0;j<m-1;j++){
                    if (l!=m){
                        printf("impossible de faire le produit");
                        return 0;
                    }
                    M.produit += M.T[ii][jj] * M.T[i][j];
                }
            }
        }
    }

}
int determinant(int n, int M[n][n]) {
    if (n == 1)
        return M[0][0];

    if (n == 2)
        return M[0][0] * M[1][1] - M[0][1] * M[1][0];
        }
        
int main() {

    int n,m;

    printf("============================================================\n");
    printf("=              bienvenue dans le programme de              =\n");
    printf("=                manipulation des matrices                 =\n");
    printf("============================================================\n");

    printf("entrer la taille de matrice (lignes): ");
    scanf("%d",&n);
    printf("entrer la taille de matrice (colonnes): ");
    scanf("%d",&m);

    // remplir
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            printf("remplire la matrice de indice %d et %d: ",i+1,j+1);
            scanf("%d",&M.T[i][j]);
        }
    }

    printf("choisir une option:\n");
    printf("2-calculer la trace d'une matrice\n");
    printf("3-calculer la somme de deux matrices\n");
    printf("4-calculer la transpose d'une matrice\n");
    printf("5-calculer le produit de deux matrices\n");
    printf("6-calculer le determinant d'une matrice\n");

    int option;
    scanf("%d",&option);

    switch (option)
    {
        case 2:
            printf("Trace = %d\n", SommeTrace(M.T,n,m));
            break;

        case 3:
            printf("Somme = %d\n", sommeMatrice(M.T,n,m));
            break;

        case 4:
            transpose(M.T,n,m);
            break;

        default:
            printf("option en cours de developpement");
            break;
    }

    return 0;
}
}