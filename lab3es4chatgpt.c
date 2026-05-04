#include <stdio.h>

#define BASE 2

void dec2base_k(unsigned int n) {
    if (n == 0) {
        printf("0");
        return;
    }
    
    int digits[32];  // Array per memorizzare le cifre
    int i = 0;

    while (n > 0) {
        digits[i++] = n % BASE;
        n = n / BASE;
    }

    for (int j = i - 1; j >= 0; j--) {
        printf("%d", digits[j]);
    }
}

int main() {
    unsigned int n;
    scanf("%u", &n);
    
    printf("%u corrisponde a ", n);
    dec2base_k(n);
    printf(" in base %d\n", BASE);
}