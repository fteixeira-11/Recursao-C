/*
 Crie uma func¸ao recursiva que receba dois inteiros positivos ˜ k e n e calcule k
n
.*/

/*
2^4 = 2 * 2^3 (2 = k e 4=n)
*/

#include <stdio.h>

   int potencia(int k, int n){
    if(n == 0)
    {
        return 1;
    }

    return k * potencia(k, n - 1);
}


int main(){
    int k,n;
    int resultado;

    printf("Digite um valor para base(k): ");
    scanf("%d" ,&k);

    printf("\nDigite um valor para o expoente(n): ");
    scanf("%d" ,&n);

    resultado = potencia(k, n);

    printf("\nO valor de k elevado a n= %d" ,resultado);

    return(0);
}