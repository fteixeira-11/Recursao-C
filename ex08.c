#include <stdio.h>

//COMO NAO VOU RETORNAR VALOR E SIM IMPRIMIR USO VOID.

void contaDecrescente(int N){

    //CASO TRIVIAL:
    if(N == 0){
        printf("0 ");
        return;
    }

    printf("%d" , N);
    contaDecrescente(N - 1);
}

int main(){
    int N;

    printf("Digite um valor para N:");
    scanf("%d" ,&N);

    contaDecrescente(N);

    return(0);
}