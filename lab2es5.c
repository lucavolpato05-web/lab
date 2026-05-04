#include <stdio.h>

int main() {
int LIM=56;
int i;
int j=0;
int y=1;
int x=1;
   printf("%d\n%d\n", j, y);
      while (x<LIM) {
             printf("%d", x);
             j=y;
             y=x;
             x=j+y;
             printf("\n");
         }
        
}



