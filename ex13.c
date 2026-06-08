#include <stdio.h>

int somaSerie(int i, int j, int k){

    if(i > j){
        return 0;
    }

    return i + somaSerie(i+k,j,k);
}

int main(){

    int i,j,k;

    printf("Digite i: ");
    scanf("%d",&i);

    printf("Digite j: ");
    scanf("%d",&j);

    printf("Digite k: ");
    scanf("%d",&k);

    printf("Soma = %d", somaSerie(i,j,k));

    return 0;
}