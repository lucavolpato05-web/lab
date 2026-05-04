#include <stdio.h>

/*
 * Date due date, controllare se la prima è maggiore, minore o uguale alla seconda.
 *
 */
int main () {
    int anno1=2021, mese1=6, giorno1=1;
    int anno2=2021, mese2=6, giorno2=7;
    if (anno1<anno2) {
        printf("%d/%d/%d<%d/%d/%d", 1,6,2021,7,6,2021);
    }
    else if (anno1>anno2) {
        printf("%d/%d/%d>%d/%d/%d", 1,6,2021,7,6,2021);
    }
    else {
        if (mese1>mese2) {
            printf("%d/%d/%d>%d/%d/%d", 1,6,2021,7,6,2021);
        }
        else if (mese1<mese2) {
            printf("%d/%d/%d<%d/%d/%d", 1,6,2021,7,6,2021);
        }
        else {
            if (giorno1<giorno2) {
                printf("%d/%d/%d<%d/%d/%d", 1,6,2021,7,6,2021);
            }
            else if (giorno1>giorno2) {
                printf("%d/%d/%d>%d/%d/%d", 1,6,2021,7,6,2021);
            }
            else {
                printf("%d/%d/%d==%d/%d/%d", 1,6,2021,7,6,2021);
            }
        }
    } 
    
}
