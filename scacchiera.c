#include <stdio.h>
int main () {
    int nc=8;
    int ki,kj;
    for(ki=1; ki<=nc+2; ki++) {
        for(kj=1; kj<=nc+2; kj++) {
            if(ki==1 || ki==10) {
                printf("-");
                }
            
            else if (kj==1 || kj==10) {
                
                printf("|");
            }
          
            else {
               
                if (ki==6 && kj==8) {
                    printf("k");
                }
                else if (ki%2!=0 && kj%2==0) {
                            printf("#");
                        }
                else if (ki%2==0 && kj%2!=0) {
                            printf("#");
                        }
                
                else {
                    printf(" ");
                }
            }
               
        
        }
        
printf("\n");
    }
}