/*
 0 ate N, ou seja;

 N=5

 0, 1, 2, 3, 4, 5;
 */


 #include <stdio.h>

 //COMO NAO RETORNA UM VALOR A FUNCAO É VOID.
void contaCrescente(int N) {

    if (N == 0) {
        printf("0 ");
        return;
    }

    contaCrescente(N - 1);
    printf("%d ", N);
}

int main() {
    int N;

    printf("Digite um valor para N: ");
    scanf("%d", &N);

    contaCrescente(N);

    return 0;
}