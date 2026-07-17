//Faça um algoritmo que leia os valores A, B e C. Mostre uma mensagem que
//informe se a soma de A com B é menor, maior ou igual a C.
#include <stdio.h>
int main (){
    int A, B, C, soma;
    printf("Informe oas valores para A, B e C: ");
    scanf("%d%d%d", &A, &B, &C);

    if (A + B == C) {
        printf("A + B = C");
    } else if (A + B > C) {
        printf("A + B > C");
    } else {
        printf("A + B < C");
    }
    return 0;
}