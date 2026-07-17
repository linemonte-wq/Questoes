//Faça um algoritmo que leia dois valores para as variáveis A e B e efetue a troca
//dos valores de forma que a variável A passe a possuir o valor da variável B e a
//variável B passe a possuir o valor da variável A. Apresente os valores trocados.
#include <stdio.h>
int main (){
    int A, B, C;
    
    printf("Informe um valor para A: ");
    scanf("%d", &A);

    printf("Informe um valor para B: ");
    scanf("%d", &B);

    C = A;
    A = B;
    B = C;

    printf("O novo valor de A é %d e de B é %d", A, B);

    return 0;
}