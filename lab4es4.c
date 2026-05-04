#include<stdio.h>
int confronta_array(int *X, int *Y, int dim) {
    int i=0;

while(i<=dim-1) {
    if(X[i]!=Y[dim-1-i]) {

    
    return 0;
    }
    

i++;
}
return 1;
}

void leggi_array(int *X, int dim) {
    for(int i=0; i<dim; i+=1)
        scanf("%d", &X[i]);
}
int palindromo(int array[], int n) {
    int B[n];
leggi_array(B, n);

         if (confronta_array(array, B, n)==0) {
            return 0;
         }
         else {
            return 1;
         }
    }



int main(){
    int N;
    
    scanf("%d", &N);

    int array[N];

    leggi_array(array, N);


    if(palindromo(array, N) == 1){
        printf("Array palindromo\n");
    } else printf("Array non palindromo\n");
    
}
