/*
Sequencia Fibonacci: 0,1,1,2,3,5,8,13...

F(2) = 1 + 1(entao o 2, vale a soma do numero anterio a ele(n-1) + dois numeros anteriores a ele(n-2)).

*/

#include <stdio.h>

int fibonnaci(int N){
    if(N == 0){
        return 0;
    }

    if(N == 1){
        return 1;
    }

    return fibonnaci(N-1) + fibonnaci(N -2);
}

int main(){
    int N, resultado;

    printf("Digite um numero: ");
    scanf("%d" ,&N);

    resultado = fibonnaci(N);

    printf("O resultado da sequencia de fibonnaci desse numero é= %d" ,resultado);

    return(0);
}