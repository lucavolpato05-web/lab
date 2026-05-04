#include <stdio.h>
#include <assert.h>




int magico(int x, int y) {
if(x==0 && y==0) {
return 1;
}
if ( (y<0) || (x<0) || (y>x) ){
        return 0;
}
    else {
        return magico(x-1,y) + magico(x-1,y-1);
    }

}

void versione_per_consegna_moodle();


int main(void) {

    versione_per_consegna_moodle();

}





void versione_per_consegna_moodle() {

    int x,y;
    scanf("%d %d", &x, &y);
    printf("%d\n", magico(x,y));

}
