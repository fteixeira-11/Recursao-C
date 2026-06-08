#include <stdio.h>

void imprimeSerie(int i, int j, int k){

    if(i > j){
        return;
    }

    printf("%d ",i);

    imprimeSerie(i+k,j,k);
}

int main(){

    int i,j,k;

    printf("Digite i: ");
    scanf("%d",&i);

    printf("Digite j: ");
    scanf("%d",&j);

    printf("Digite k: ");
    scanf("%d",&k);

    imprimeSerie(i,j,k);

    return 0;
}