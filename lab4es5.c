#include <stdio.h>

void leggi_array(int *X, int dim);


void incrementa_array(int* A, int length, int x, int pos){
    
    for(int i=length-1; i>pos; i=i-1) {
    
      *(A+i) = *(A+i-1);
    }
    
    *(A+pos)=x;
}


int main() {
     
    
    int length, x, pos;
    scanf("%d", &length);
    scanf("%d", &x);
    scanf("%d", &pos);

    int A[length];
    leggi_array(A, length);
    
    incrementa_array(A,length,x,pos);
    
    printf("[");
    for (int i = 0; (i<length) && (A[i]!=0); i+=1)
        printf(" %d",A[i]);
    printf(" ]\n");

    return 0;
}


void leggi_array(int *X, int dim) {
    for(int i=0; i<dim; i+=1)
        scanf("%d", &X[i]);
}
