#include <stdio.h>

int main() {
    int n=791;
    int x=3;
    int y=2;  
    int z=5; 
    
    if (n%y==0 && n%x==0 && n%z==0) {
        printf("%d diviso da %d, %d o %d", n,y,x,z);

    }
    else {
        printf("%d non diviso da %d, %d o %d", n,y,x,z);
    }
}
