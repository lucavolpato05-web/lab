#include <stdio.h>
#include <assert.h>


int mossa(int dim_x, int dim_y, int campo[dim_x][dim_y], int pos_x, int pos_y) {
    if (pos_x<0 || pos_y<0 || pos_x>=dim_x || pos_y>=dim_y) {
        return 0;
    }
    if (pos_x==0) {
        return 1;
    }
    if (campo[pos_x][pos_y]==0) {
        return 0;
    }
   
    return mossa(dim_x, dim_y, campo, pos_x-1, pos_y) || mossa(dim_x, dim_y, campo, pos_x, pos_y+1);
    

}
    

void versione_per_consegna_moodle();

int main(void) {

    int campo[5][5]={
                         {0,0,0,1,0},
                         {0,1,0,1,1},
                         {1,0,1,1,0},
                         {1,0,1,1,1},
                         {1,0,1,0,0}
                    };

    
 
    versione_per_consegna_moodle(5, 5, campo);
 
}



void versione_per_consegna_moodle(int dim_x, int dim_y, int campo[dim_x][dim_y]){
    int x,y;
    scanf("%d", &x);
    scanf("%d", &y);

    if (mossa(dim_x, dim_y, campo, x, y)==1) {
        printf("Esiste un percorso da %d,%d alla riga 0\n", x, y);
    } else {
        printf("Non esiste un percorso da %d,%d alla riga 0\n", x, y);
    }
}
