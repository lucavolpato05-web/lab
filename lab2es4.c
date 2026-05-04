#include <stdio.h>
int main() {
    int LATO=8;
    int x, y;
    for (x=1; x<=LATO; x++) {
      for (y=1; y<=LATO; y++) { 
        if(x==1 || x==LATO || y==1 || y==LATO) {
            printf ("#");
      }
        else {
            printf(" ");
        }
      }
      printf("\n");
    }
   return 0;
}
