#include <stdio.h>

int main () {
    int n1=1;
    int n2=10;
    int i;
    while(n1<=n2) {

        for (i=1; i<=10; i++) { 
            printf("%d ", i*n1);
        
        }
        printf("\n");
        n1=n1+1;
    }
}