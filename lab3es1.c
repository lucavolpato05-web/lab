#include <stdio.h>



int main (void) {
    
    
    int limite_inferiore, limite_superiore;
    scanf("%d %d", &limite_inferiore, &limite_superiore);
    int n,i;
    
    for(n=limite_inferiore; n<=limite_superiore; n++) {
        int somma=0;
        for(i=1; i<n; i++) {
            if(n%i==0) {
            somma=somma+i;
            
            }
        }
        if(somma==n) {
            printf("%d è un numero perfetto\n", n);
        }
        
    }
    
  
}
    


