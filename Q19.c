//Faça um algoritmo que leia um valor inteiro e apresente os resultados do
//quadrado e do cubo do valor lido.
#include <stdio.h>
int main (){
    int v, r2, r3;
    
    printf("Informe um número: ");
    scanf("%d", &v);

    r2 = v * v;
    r3 = v * v * v;

    printf("O resultado ao quadrado é %d e ao cubo é %d", r2, r3);

    return 0;
}