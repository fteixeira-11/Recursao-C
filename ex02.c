/*
Fatorial 5= 5 * 4!
Fatorial 4= 4 * 3!
.
.
.
Fatorial 1= 1 * 0!
*/

#include <stdio.h>

int fatorial(int N){

    //Caso trivail:
    if(N == 0 || N==1){
        return 1;
    }

    return N * fatorial(N - 1);
}

int main(){
    int resultado, N;

    printf("Digite um numero: ");
    scanf("%d" ,&N);

   resultado = fatorial(N);

   printf("O valor do fatorial desse numero é = %d" ,resultado);

   return(0);
}