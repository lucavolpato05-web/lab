#include <stdio.h>
int confronta_array_double_loc(double *X, double *Y, int dim, double toll) {
   for(int i=0; i<dim; i+=1) {
       if(X[i]-Y[i]>toll || X[i]-Y[i]<-toll){
        return 0;
       }
   }
   return 1;
}

int confronta_matrici_double(double *Matrice1, double* Matrice2, int righe1, int colonne1, int righe2, int colonne2, double toll){

    if(righe1 != righe2 || colonne1 != colonne2)
        return 0;
    else
        return confronta_array_double(Matrice1, Matrice2, righe1*colonne1, toll);
}

int main()
{
   
    int righe1, colonne1;
    scanf("%d %d", &righe1, &colonne1);
    int righe2, colonne2;
    scanf("%d %d", &righe2, &colonne2);

    // definiamo ed instanziamo la matrice
    double mat1[righe1][colonne1];
    leggi_array_double(*mat1, righe1*colonne1); 
    double mat2[righe2][colonne2];
    leggi_array_double(*mat2, righe2*colonne2);

    //confrontare matrici
    double toll = 0.001;
    int res = confronta_matrici_double(*mat1, *mat2, righe1, colonne1, righe2, colonne2, toll);

    if (res == 1)
        printf("Le matrici sono identiche");
    else
        printf("Le matrici sono diverse");


    return 0;
}