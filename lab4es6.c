#include <stdio.h>
#include <assert.h>
#include <string.h>

void concatenaStringhe(char* S1, char* S2);
void consegna_moodle();
void test_concatenaStringhe();


int main() {

   
    consegna_moodle();
   
}


void concatenaStringhe(char* S1, char* S2) {
    while(*S1 != '\0')
        S1+=1;

    while(*S2 != '\0') {
        *S1 = *S2;
        S2+=1;
        S1+=1;
    }
    *S1='\0';
}


void consegna_moodle() {

    int dim1, dim2;
    scanf("%d", &dim1);
    scanf("%d", &dim2);
    char S1[dim1], S2[dim2];
    scanf("%s", S1);
    scanf("%s", S2);
    
    concatenaStringhe(S1,S2);
    
    printf("Stringa concatenata: %s\n",S1);

}


void test_concatenaStringhe() {

    char S1[50] = "laboratorio", S2[20] = " programmazione";
    concatenaStringhe(S1, S2);
    assert(strcmp(S1, "laboratorio programmazione")==0); 

    char S3[20] = "t", S4[20]="est";
    concatenaStringhe(S3, S4);
    assert(strcmp(S3, "test")==0);

    char S5[20] = "passat", S6[20]="o";
    concatenaStringhe(S5, S6);
    assert(strcmp(S5, "passato")==0);

    printf("Tutti i test superati con successo!\n");
}
