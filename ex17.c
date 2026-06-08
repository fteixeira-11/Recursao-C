#include <stdio.h>

int fatorial(int n){

    if(n == 0 || n == 1){
        return 1;
    }

    return n * fatorial(n-1);
}

int fatorialQuadruplo(int n){

    return fatorial(2*n) / fatorial(n);
}

int main(){

    int n;

    printf("Digite N: ");
    scanf("%d",&n);

    printf("Resultado = %d", fatorialQuadruplo(n));

    return 0;
}