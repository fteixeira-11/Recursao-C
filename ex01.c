/*
Crie uma func¸ao recursiva que receba um n ˜ umero inteiro positivo N e calcule o somat ´ orio ´
dos numeros de 1 a N. 
*/


#include <Stdio.h>

int somatorio(int n){

    //CASO TRIVIAL:
    if(n == 1){
        return 1;
    }

    return n + somatorio(n-1);
}

int main(){
    int resultado,n;

    printf("Digite um numero: ");
    scanf("%d" ,&n);

    resultado = somatorio(n);
    printf("O valor da somatoria desse numero é = %d" ,resultado);

    return(0);
}