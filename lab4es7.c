#include<stdio.h>
int verifica_primo(int *A) {
    int z;
    int diverso=1;
for (z=2; z<=*A/2; z++) {
    if(*A%z==0) {
        diverso=0;
    }
}
return diverso;
}
int numeri_primi(int *A,int dim) {
int i;
int e=0;
for (i=0; i<dim; i++) {
    if (verifica_primo(&A[i])!=0) {
       e=e+1;
    }
}
    return e;


}
void leggi_array (int *A, int dim) {
for (int i=0; i<dim; i++) {
    scanf("%d", &A[i]);
}
}
int main () {
    int dim;
    scanf("%d", &dim);
    int A[dim];
    leggi_array(A, dim);
    int e=numeri_primi(A,dim);
    float frazione= (float) e/(float) dim;
    printf("Frazione numeri primi: %.2f\n", frazione);
}