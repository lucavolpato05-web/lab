#include<stdio.h>

char *rimuovi_doppie(char *A) {
    int i=0;
    while(A[i]!='\0') {
         if(A[i]==A[i+1]) {
            for(int j=i; A[j]!='\0'; j++) {
                A[j]=A[j+2];
            }
         }
         i++;
    }
    return A;
}


int main(){

    unsigned int len;
    scanf("%u", &len); 
    char A[len];
    scanf("%s", A); 
    char *s;

    for (s=rimuovi_doppie(A); *s!='\0'; s++)
        printf("%c",*s);
    printf("\n");

}

