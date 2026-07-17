//Suponha que um caixa disponha apenas de notas de 1, 10 e 100 reais.
//Considerando que alguém está pagando uma compra, escreva um algoritmo que
//mostre o número mínimo de notas que o caixa deve fornecer como troco. Mostre
//também: o valor da compra, o valor do troco e a quantidade de cada tipo de nota
//do troco. Suponha que o sistema monetário não utilize moedas.
#include <stdio.h>
int main (){
    int valorCompra, valorPago, valorTroco, C, D, U;
    printf("Informe o valor da compra e o valor pago: ");
    scanf("%d%d", &valorCompra, &valorPago);

    valorTroco = valorPago - valorCompra;
    C = valorTroco / 100;
    D = (valorTroco % 100) / 10;
    U = valorTroco % 10;

    printf("Valor total da compra = R$%d; Troco = R$%d; com %d nota(s) de 100, %d nota(s) de 10 e %d nota(s) de 1", valorCompra, valorTroco, C, D, U);

    return 0;
}