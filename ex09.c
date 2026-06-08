#include <stdio.h>

void crescente(int n){

    // Caso trivial
    if(n == 0){
        printf("0 ");
        return;
    }

    // Parte recursiva
    crescente(n - 1);

    printf("%d ", n);
}

int main(){

    int n;

    printf("Digite um valor para N: ");
    scanf("%d", &n);

    crescente(n);

    return 0;
}