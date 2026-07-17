//Faça um algoritmo que leia os valores de COMPRIMENTO, LARGURA e
//ALTURA e apresente o valor do volume de uma caixa retangular. Utilize para o
//cálculo a fórmula VOLUME = COMPRIMENTO * LARGURA * ALTURA.
#include <stdio.h>
int main (){
    int V, C, L, A;

    printf("Informe o Comprimento, a Largura e a Altura da caixa: ");
    scanf("%d %d %d", &C, &L, &A);

    V = C * L * A;

    printf("Volume da caixa = %d", V);

    return 0;
}