#include <stdio.h>


/*
* Scrivete un programma che calcoli la trasposta di una generica matrice.
*
* L'operazione consiste nello scambiare le righe con le colonne.
*
* Esempio:
* |a b c| ____ |a d|
* |d e f|      |b e|
*              |c f|
*
*/void leggi_array(int* A, int dim){
    for(int i =0; i<dim; i++){
        scanf("%d", A+i);
    }
}
void stampa_matrice(int *M, int r, int c){
    for (int i = 0; i < r; i += 1){ 
        for (int j = 0; j < c; j += 1){ 
            printf("%d ", *(M + j + i*c));
        } 
        printf("\n"); 
    } 
}


int main()
{
    // Per testare più velocemente il vostro algoritmo potete 
    // usare la matrice sotto (modificandola secondo le vostre necessità)
    // invece di leggerla da input con scanf. Quando siete pronti a
    // consegnare potete ricommentare le 2 righe seguenti.
    
    /*int righe = 3, colonne = 3;
    int mat1[3][3] = {1, 2, 3, 4, 5, 6, 7, 8, 9};*/

    // creaimo e instanziamo le variabili di supporto per la dimensione della matrice
    int righe, colonne;
    scanf("%d %d", &righe, &colonne);

    // definiamo ed instanziamo la matrice
    int mat1[righe][colonne];
    //funzione libreria
    leggi_array(*mat1, righe*colonne);

    int i, j, matRisultato[colonne][righe];

    // trasponiamo matrice
    for(i=0; i < righe; i+=1)
        for(j=0; j < colonne; j+=1)
            matRisultato[j][i] = mat1[i][j];

    //stampiamo il risultato
    //funzione libreria
    stampa_matrice(*matRisultato, colonne, righe);

    return 0;
}