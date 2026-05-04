#include <stdio.h>



#define BASE 2


unsigned int dec2base_k(unsigned int n);


int main() {

    unsigned int n;
    scanf("%ud", &n);
    
    printf("%u corrisponde a %u in base %d\n", n, dec2base_k(n), BASE);
}

unsigned int dec2base_k(unsigned int n) {

    unsigned int base_k=0; 
    unsigned int power=1; 
    while(n>0) {
        base_k += power*(n % BASE);
        power*=10;
        n=n/BASE;
    }
    return base_k;
}
