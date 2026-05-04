#include <stdio.h>
int main () {
    int anno=1200;
    int x=4;
    int y=400;
    int z=100;
    if ((anno%x==0 && anno%z!=0) || anno%y==0) {
        printf("%d è bisestile", anno);
    }
    else {
        printf("%d non è bisestile", anno);
    }
}