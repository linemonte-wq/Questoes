//Faça um algoritmo que leia um número e divida-o por dois (sucessivamente)
//ate que o resultado seja menor que 1. Mostre o resultado da ultima divisão e a
//quantidade de divisões efetuadas
#include <stdio.h>
int main (){
    int qtDivisoes = 0;
    float n, resultado = 1;
    
    printf("Informe n: ");
    scanf("%f", &n);
        
    while (n >= 1){
        n = n / 2.0;
        qtDivisoes++;
    }
    printf("O resultado da última divisão é %.2f e foram feitas %d divisões", resultado, qtDivisoes);
    return 0;
}