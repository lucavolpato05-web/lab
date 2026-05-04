#include <stdio.h>


int conta_stringhe_k(int n, int k){

}
// 
//PRE: 
//POST:
int conta_stringhe(int n) {
    if (n == 0)
        return 1;
    if (n == 1)
        return 2;

    return conta_stringhe(n - 1) + conta_stringhe(n - 2);
   
}


//PRE:
//POST: 
int conta_stringhe_k(int n, int k) {
// codice qui    
}



int main(void) {
   int x;
    scanf("%d", &x); 
    printf("%d\n", conta_stringhe(x));
    return 0;
}
