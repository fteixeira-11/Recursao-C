#include <stdio.h>

int inverter(int numero, int invertido){

    if(numero == 0){
        return invertido;
    }

    return inverter(numero/10,
                    invertido*10 + numero%10);
}

int main(){

    int numero;

    printf("Digite um numero: ");
    scanf("%d",&numero);

    printf("Invertido = %d",
           inverter(numero,0));

    return 0;
}