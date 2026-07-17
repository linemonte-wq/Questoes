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
    float precoTotal, precoUnit;
    printf("Informe o código do produto e a quantidade: ");
    scanf("%d%d", &codigoProd, &quantidade);

    if (codigoProd == 1001 || codigoProd == 987){
        precoUnit = 5.32;
    } else if (codigoProd == 1234 || codigoProd == 7623) {
        precoUnit = 6.45;
    } else if (codigoProd == 6548) {
        precoUnit = 2.37;
    } else {
        printf("Código inválido\n");
    }
    precoTotal = quantidade * precoUnit;
    printf("Preço total = %.2f", precoTotal);

    return 0;
}