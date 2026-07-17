//Faça um algoritmo que leia dois valores inteiros (A e B) e apresente o resultado
//do quadrado da soma dos valores lidos.
#include <stdio.h>
int main (){
    int A, B, QS;
    printf("Informe um valor para A e um para B: ");
    scanf("%d %d", &A, &B);

    QS = A * A + 2 * A * B + B * B;

    printf("O quadrado da soma é igual a %d", QS);

    return 0;
}