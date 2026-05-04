#include <stdio.h>


void inverti(int *A, int dim);
void stampa_array(int *A, int dim);
void leggi_array(int *X, int dim);


int main(void) {
         
    int dim;
    scanf("%d", &dim);
    int A[dim];
    leggi_array(A, dim);
        
    inverti(A, dim);
    

}


void inverti(int *A, int dim) {
    int B[dim];
    for (int i=0; i<dim; i++) {
         B[i]=A[dim-1-i];
         
    }
    for (int i=0; i<dim; i++) {
        printf("[");
        printf(" %d",B[i]);
        printf(" ]\n");}
}



void leggi_array(int *X, int dim) {
    for(int i=0; i<dim; i+=1)
        scanf("%d", &X[i]);
}
