#include<stdio.h>



int palindromo(int array[], int n) {
    int i;
    int gino=1;
while(i<n-i-1) {
    if(array[i]!=array[n-1-i]) {
    
    
    gino=0;;
    }
    

i++;
}
return gino;
}



int main(){
    int N;
   
    scanf("%d", &N);

    int array[N];

  
    for(int i = 0; i < N; i++){
        scanf("%d", array+i);
    }

    if(palindromo(array, N) == 1){
        printf("Array palindromo\n");
    } else printf("Array non palindromo\n");
    
}
