#include <stdio.h>

void imprimeVetor(float vetor[], int tamanho, int indice){

    if(indice == tamanho){
        return;
    }

    printf("%.2f ", vetor[indice]);

    imprimeVetor(vetor,tamanho,indice+1);
}

int main(){

    float vetor[5] = {1.5,2.3,4.7,8.9,10.1};

    imprimeVetor(vetor,5,0);

    return 0;
}