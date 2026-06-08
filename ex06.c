#include <stdio.h>

int Multip_Rec(int n1, int n2){
    
    //CASO TRIVIAL:
    if( n2 == 0 || n1 == 0){
        return 0;
    }

    //FUNCAO RECURSIVA:
    return n1 + Multip_Rec(n1, n2- 1);
}

int main(){
    int n1,n2,resultado;

    printf("\nDigite um valor para n1: ");
    scanf("%d" ,&n1);

    printf("\nDIgite um valor para n2: ");
    scanf("%d" ,&n2);

    //CHAMAR A FUNCAO 
    resultado = Multip_Rec(n1,n2);

    printf("\nn1 * n2 = %d" ,resultado);
}