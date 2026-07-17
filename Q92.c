//Faça um algoritmo que calcule o valor de A, dado por:
#include <stdio.h>
int main(){
    int N, A = 0;
    printf("Informe um numero positivo: ");
    scanf("%d", &N);

    for(int i = 1; i <= N; i++){
        A += N - (i - 1) / i;
    }

    printf("O valor de A é: ", A);

    return 0;
}