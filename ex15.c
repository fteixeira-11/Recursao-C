#include <stdio.h>

float serie(int n){

    if(n == 1){
        return 2.0;
    }

    return ((n*n)+1)/(float)n + serie(n-1);
}

int main(){

    int n;

    printf("Digite N: ");
    scanf("%d",&n);

    printf("S = %.2f", serie(n));

    return 0;
}