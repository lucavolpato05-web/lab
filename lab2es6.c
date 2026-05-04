#include <stdio.h>
int main() {
    int x, i, j;
    int alt=6;
    int z=alt;
    for(x=1; x<=z; x++) {
        for (j=1; j<x; j++) {
            printf(" ");
        }
        for(i=alt*2-1; i>0; i--) {
            printf("#");
        }
        alt=alt-1;
        printf("\n");
    }
}