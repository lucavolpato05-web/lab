#include <stdio.h>

int prefisso(char *s1, char *s2) {
    
    while(*s1!='\0' && *s2!='\0' && *s1==*s2) {
        s1+=1;
        s2+=1;
    }
    return (*s1=='\0');
}


int main(void) {

    char a[20], b[20];
    scanf("%s %s", &a, &b);

    if(prefisso(a, b)) 
        printf("%s prefisso di %s\n", a, b);
    else
        printf("%s non prefisso di %s\n", a, b);
    

}