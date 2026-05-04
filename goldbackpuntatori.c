#include <stdio.h>
int verifica_primo(int x) {
    int i;
    int diverso=1;
        for(i=2; i<=x/2; i++) {
            if(x%i==0) {
                diverso=0;
            }
        }
return diverso;
}

int goldbach_singolo(int N, int *a, int *b) {
    int e=0;
    int x,y;
   for (x=1; x<N; x++) {
       for (y=1; y<N; y++)  {
        if (verifica_primo(x)==1 && verifica_primo(y)==1) {

            if (N==x+y) {
                *a=x;
                *b=y;
                e=1;
                return e;
            }
        }
        
       }
   }
   return e;
 } 

int golbach_sequenza(int N) {
int n;
int a=0;
int b=0;
int e=0;
if (N%2!=0) {
    return N;
}
for (n=4; n<=N; n++) {
    if (n%2==0) {
    e=goldbach_singolo(n, &a, &b);
    printf("%d=%d+%d\n", n,a,b);
    }
}
    
   if (e!=0) {
    return 0;
   }
   else {
    return n;
   }
}


int verifica_input(int n) {
if (n>2 && n%2==0) {
    return 1;
}
else {
    return 0;
}
}
int main() {

    int N, res;

    scanf("%d", &N);
    if ( !verifica_input(N) ) {
        printf("Errore: la congettura di Goldbach è definita per interi pari e maggiori di 2, ricevuto %d\n", N);
        
    }
    res = golbach_sequenza(N);
    if (res==0) 
        printf("Congettura di Goldbach verificata fino a %d\n", N);
    else 
        printf("Congettura di Goldbach non verificata per %d\n", res);
}
