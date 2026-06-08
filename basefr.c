//Essa pagina foi criada para codigos bases para o entendimento de funcao recursiva

//Funcao Recursiva: CASO FATORIAL

#include <stdio.h>

int fatorial(int num){

    //Caso trivial
    if(num == 0 || num == 1){ //Pois o valor de 0! e 1! vale 1, entao eu retorno o valor 1
        return 1;        //Retorno o valor 1, pois o fatorial daqueles dois numeros vale 1.
    }

    //Funcao recursiva
    return num * fatorial(num - 1); //Menos um pois o proximo fatorial sera o numero -1, ex fatorial(5) = 5 * fatorial(4)
}

int main()
{
    int numero;

    printf("Digite um numero, para calcularmos o fatorial:");
    scanf("%d" ,&numero);

    printf("Fatorial = %d" ,fatorial(numero));

    return 0;
}