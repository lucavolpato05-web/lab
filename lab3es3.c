#include <stdio.h>


void minimi_termini(int *num, int *den) {

 
    for(int i=1; i<=*den; i++) {
        if(*num%i==0 && *den%i==0) {
            *num=*num/i;
            *den=*den/i;
        }

    }

}


int main() {
          
    int num, den;
    scanf("%d", &num);
    scanf("%d", &den);
    printf("%d/%d=", num, den);
    
    minimi_termini(&num, &den);
    
    printf("%d/%d\n", num, den);
   

}
