#include <stdio.h>

int menorElemento(int vetor[], int tamanho){

    if(tamanho == 1){
        return vetor[0];
    }

    int menor = menorElemento(vetor,tamanho-1);

    if(vetor[tamanho-1] < menor){
        return vetor[tamanho-1];
    }

    return menor;
}

int main(){

    int vetor[5] = {8,4,15,2,10};

    printf("Menor elemento = %d", menorElemento(vetor,5));

    return 0;
}