//Faça um algoritmo que leia dois números nas variáveis NumA e NumB, nessa
//ordem, e imprima em ordem inversa, isto é, se os dados lidos forem 5 e 9, por
//exemplo, devem ser impressos na ordem 9 e 5.
#include <stdio.h>
int main (){
    int NumA, NumB;
    printf("Informe um valor para A e um para B: ");
    scanf("%d %d", &NumA, &NumB);

    printf("Seus números inversos são %d e %d", NumB, NumA);

    return 0;
}