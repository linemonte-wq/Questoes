//Faça um algoritmo que leia dois números nas variáveis Val1 e Val2, calcule sua
//média na variável Media e imprima seu valor.
#include <stdio.h>
int main (){
    float v1, v2, media;

    printf("Informe sua n1: \n");
    scanf("%f", &v1); 

    printf("Informe sua n2: \n");
    scanf("%f", &v2);

    media = (v1 + v2) / 2;
    printf("Sua média é %.2f", media);
    return 0;
}