#include <stdio.h>

void sommaarray(int *A, int dim, int *somma) {
    *somma=0;
    if (dim%2==0) {
    for(int i=0; i<dim/2; i++) {
        *somma+=A[i]*A[dim-i-1];
    }
}
if (dim%2!=0) {
    for(int i=0; i<=dim/2; i++) {
        *somma+=A[i]*A[dim-i-1];
    }
}
}


int main (void) {
    
    
    
    int dim;
    scanf("%d", &dim);
    int A[dim];
    for(int i=0; i<dim; i++) {
        scanf("%d", &A[i]);
    }
    
    int somma; 
    sommaarray(A, dim, &somma);
    printf("%d", somma);
   
}