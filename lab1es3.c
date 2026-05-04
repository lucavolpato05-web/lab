#include <stdio.h>

int main() {
   int n=42;
   int p=1;
   int somma=0;
   while (p<=n) {
   if (p % 2==0){
    somma=somma+p;
    p=p+1;
   }
   else {
    p=p+1;
   }
   }
   printf ("%d", somma);

}