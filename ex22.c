#include <stdio.h>

int fibGeneralizado(int f0, int f1, int n){

    if(n == 0){
        return f0;
    }

    if(n == 1){
        return f1;
    }

    return fibGeneralizado(f0,f1,n-1)
         + fibGeneralizado(f0,f1,n-2);
}

int main(){

    int f0,f1,n;

    printf("Digite f0: ");
    scanf("%d",&f0);

    printf("Digite f1: ");
    scanf("%d",&f1);

    printf("Digite N: ");
    scanf("%d",&n);

    printf("%d",fibGeneralizado(f0,f1,n));

    return 0;
}