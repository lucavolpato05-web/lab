#include <stdio.h>


int main () {

    /*
        PRE: SOGLIA>0
        POST: stampato x. x>SOGLIA AND NOT(x divisibile per 2) AND NOT(x divisibile per 3) AND NOT(x divisibile per 5) 
     */
     
    int SOGLIA;
    scanf("%d", &SOGLIA);   // legge da tastiera un intero e lo assegna alla variabile SOGLIA
                            // quando caricate la soluzione su Moodle, il sistema fornisce automaticamente gli input
 
    while ((SOGLIA%2 == 0) || (SOGLIA%3 == 0) || (SOGLIA%5 == 0)) {
        SOGLIA=SOGLIA+1;
    }
    printf("%d", SOGLIA);
    
}