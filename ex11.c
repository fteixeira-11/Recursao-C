#include <stdio.h>

void imprimeVetor(int vetor[], int tamanho, int indice){

    if(indice == tamanho){
        return;
    }

    printf("%d ", vetor[indice]);

    imprimeVetor(vetor, tamanho, indice + 1);
}

int main(){

    int vetor[5] = {10,20,30,40,50};

    imprimeVetor(vetor,5,0);

    return 0;
}