// Construa um Algoritmo que, para um grupo de 50 valores inteiros, determine:
//a) A soma dos números positivos;
//b) A quantidade de valores negativos;
#include <stdio.h>
int main (){
    int somaPositivos = 0, contadorNegativos = 0, numero;

    for(int i = 0; i < 49; i ++){
        printf("\nInforme um número: ");
        scanf("%d", &numero);
        if(numero > 0){
            somaPositivos += numero;
        } else {
            contadorNegativos++; //quantidade de negativos + 1
        }
    }
    printf("A soma dos positivos é: %d\nA quantidade de negativos é: %d", somaPositivos, contadorNegativos);
}