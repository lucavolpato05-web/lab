#include <stdio.h>
#include <assert.h>

/* 
    Funzione che modifica una matrice in modo da ottenere la sua riflessa
*/ 


void matrice_riflessa(int *m, int righe, int colonne) {
    int m1[righe][colonne];
    for(int i =0; i<righe; i+=1) {
        for(int j =0; j<colonne; j+=1) {
            m1[i][j]=m[i*colonne+j];
        }
    }

    for(int i=0; i<righe; i++) {
        for (int j=0; j<colonne; j++) {
            m[i*colonne+j]=m1[i][colonne-1-j];
        }
    }
}
void consegna_moodle();
void test_matrice_riflessa();

int main() {
    
    consegna_moodle();
}

void consegna_moodle() {

    int n,m,i,j;
    scanf("%d %d", &n, &m);
    int A[n][m];
    for(int i =0; i<n; i+=1)
        for(int j =0; j<m; j+=1)
            scanf("%d", &A[i][j]);

    matrice_riflessa(*A,n,m);

    for(int i =0; i<n; i+=1) {
        for(int j =0; j<m; j+=1)
            printf(" %d", A[i][j]);
        printf("\n");
    }
}


