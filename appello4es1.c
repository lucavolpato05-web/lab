#include<stdio.h>
#include<assert.h>
int top_clip_bottom(int *A, int *x, int y, int k) {
    *x=*x-(k*2);
if (k<0 || k>*x) {
    return 0;
}

for (int i=0; i<*x; i++) {
    for(int j=0; j<y; j++) {
        A[i*y+j]=A[(i+k)*y+j];
    }
}
return 1;
}
void main () {
int righe, colonne, k;
scanf("%d", &righe);
scanf("%d", &colonne);
scanf("%d", &k);

int mat[righe][colonne];
for (int i=0; i<righe*colonne; i++) {
    scanf("%d", *mat+i);
}
printf("%d", top_clip_bottom(*mat,&righe,colonne,k));
printf("\n");
for (int i=0; i<righe; i++) {
    for (int j=0; j<colonne; j++) {
        printf("%d", mat[i][j]);
    }
    printf("\n");
}
}
