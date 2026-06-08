#include <stdio.h>

int fatorialDuplo(int n){

    if(n == 1){
        return 1;
    }

    return n * fatorialDuplo(n-2);
}

int main(){

    int n;

    printf("Digite um numero impar: ");
    scanf("%d",&n);

    printf("Resultado = %d", fatorialDuplo(n));

    return 0;
}