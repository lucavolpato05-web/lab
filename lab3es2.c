#include <stdio.h>
int micio(int n,int p) {
int e=0;
while(n%p==0) {
    e=e+1;
    n=n/p;

}
if (e>=1) {
    return e;
}
else {
    return 0;
}
}

int fattore_primo(int n, int p);

int main (void) {
    int n;
    int p;
    int ris, y=1;
	scanf("%d %d", &n, &p);
    int res=micio(n,p);
if (res!=0) {
    for (res; res>0; res--){
        y=y*p;
    }
    ris=n/y;
    printf("%d\n", ris);
}
else {
    printf("%d", n);
}
	
	
}
