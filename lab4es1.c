#include <stdio.h>
int confronta_array(int *X, int *Y, int dim) {
    int i=0;
    int e=0;
for(i=0; i<dim; i++) {
if(X[i]==Y[i]) {
e=e+1;
}
else {
    return 0;
}
}
if(e==dim) {
    return 1;
}

 
}
void leggi_array(int *X, int dim) {

    for(int i=0; i<dim; i+=1) {
        scanf("%d", &X[i]);
    }
}
int main() {
    int dim;
    scanf("%d", &dim);
    int A[dim], B[dim];
    leggi_array(A, dim);
    leggi_array(B, dim);
    if (confronta_array(A, B, dim)==1) {
    printf("Gli array sono uguali\n");
    }
else  {
    printf("Gli array non sono uguali\n");

}
}
