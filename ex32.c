#include <stdio.h>

void binario(int n){

    if(n == 0){
        return;
    }

    binario(n/2);

    printf("%d", n%2);
}

int main(){

    int n;

    printf("Digite um numero decimal: ");
    scanf("%d",&n);

    binario(n);

    return 0;
}