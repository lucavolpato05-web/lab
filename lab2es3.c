#include <stdio.h>
int main () {
    int x=63;
    int i;
    int y=0;
    for (i=2; i<x; i++) {
        if (x%i==0) {
        printf("numero %d divisibile per %d \n", x,i);
        y=y+1;
       
        }
    }
        if (y==0) {
        printf ("%d è primo \n", x);
    }
    
}