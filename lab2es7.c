#include <stdio.h>



int potenza(int base, int esponente);

int main (void) {

    int base, esp;
    int risultato=1;
    
    scanf("%d %d", &base, &esp);
    while (esp>0 && base>=1) {
        risultato=risultato*base;
        esp=esp-1;
    }
    printf("%d", risultato);
}
