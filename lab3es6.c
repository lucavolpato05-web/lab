#include <stdio.h>
#include <assert.h>





int main(void) {

    int dimx, dimy, i;
    scanf("%d", &dimx);
    int X[dimx];
    for(i=0; i<dimx; i+=1)
        scanf("%d", &X[i]);
    scanf("%d", &dimy);
    int Y[dimy];
    for(i=0; i<dimy; i+=1)   
        scanf("%d", &Y[i]); 
int e=0;
if(dimx==dimy) {
    for (i=0; i<dimx; i++) {
        if (X[i]==Y[i]) {
            e=e+1;
        }
    }
    if (e==dimx) {
        printf("Gli array sono uguali\n");
    }
    else {
        printf("Gli array non sono uguali\n");
    }
}

else if(dimx<dimy || dimy<dimx) {
    int e=0;
    for (i=0; i<(dimx<dimy?dimx:dimy); i++) {
        if (X[i]==Y[i]) {
            e=e+1;
        }
    }
    if (e==dimx || e==dimy) {
        printf("Gli array sono uguali\n");
    }
    else {
        printf("Gli array non sono uguali\n");
    }
}
    
    
}
