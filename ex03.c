#include <stdio.h>

int somacubos(int N){
    
    //CASO TRIVIAL:
    if(N == 0){
        return 0;
    }

    //PARTE RECURSIVA:
    return (N * N * N) + somacubos(N - 1);
}

int main()
{
    int N, resultado;

    printf("\nDigite um numero: ");
    scanf("%d" ,&N);

    resultado = somacubos(N);

    printf("\nO valor da soma dos primeiros cubos desse numero = %d" ,resultado);

    return(0);
}