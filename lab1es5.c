#include <stdio.h>

int main() {
   int ALTEZZA=13;
   int x,j;
   for (x=1; x<=ALTEZZA; x++) {
    for (j=1; j<=x; j++) {
        printf ("#");
    }
    printf("\n");
   }
   
}