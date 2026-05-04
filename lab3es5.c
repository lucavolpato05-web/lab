#include <stdio.h>

int main() {
    int n;
    printf("Inserisci la dimensione degli array: ");
    scanf("%d", &n);
    
    int array1[n], array2[n];
    
    printf("Inserisci gli elementi del primo array:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &array1[i]);
    }
    
    printf("Inserisci gli elementi del secondo array:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &array2[i]);
    }
    int e=0;
    for (int i = 0; i < n; i++) {
        if (array1[i] != array2[i]) {
            printf("Gli array non sono uguali.\n");
            return 0;
        }
        e=e+1;  
    }
    if (e==n) {
        printf("Gli array sono uguali.\n");
    }
    
    
    
    
    
}