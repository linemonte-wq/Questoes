//Faça um algoritmo que leia dois valores inteiros (A e B) e apresente o resultado
//da soma do quadrado de cada valor lido.
#include <stdio.h>
int main (){
    int A, B, SQ;
    printf("Informe um valor para A e um para B: ");
    scanf("%d %d", &A, &B);

    SQ = A * A + B * B;

    printf("A soma dos quadrados é igual a %d", SQ);

    return 0;
}