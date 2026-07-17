//Um vendedor necessita de um algoritmo que calcule o preço total devido por um
//cliente. O algoritmo deve receber o código de um produto e a quantidade
//comprada e calcular o preço total, usando a tabela abaixo:
//Código do produto Preço unitário
//1001               5,32
//1324               6,45
//6548               2,37
//0987               5,32
//7623               6,45
#include <stdio.h>
int main (){
    int quantidade, codigoProd;
    float precoTotal;
    printf("Informe o código do produto e a quantidade: ");
    scanf("%d%d", &codigoProd, &quantidade);

    switch(codigoProd) {
    case 1001:
        precoTotal = quantidade * 5.32;
        break;
    case 987:
        precoTotal = quantidade * 5.32;
        break;
    case 1234: 
        precoTotal = quantidade * 6.45;
    case 7623: 
        precoTotal = quantidade * 6.45;
        break;
    case 6548: 
        precoTotal = quantidade * 2.37;
        break;
    default:
        printf("Código inválido\n");
    break;
    }
    printf("Preço total = %.2f", precoTotal);

    return 0;
}