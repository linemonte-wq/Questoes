//Uma empresa produz três tipos de peças mecânicas: parafusos, porcas e
//arruelas. Têm-se os preços unitários de cada tipo de peça e sabe-se que sobre
//estes preços incidem descontos de 10% para porcas, 20% para parafusos e 30%
//para arruelas. Escreva um algoritmo que calcule o valor total da compra de um
//cliente. Deve ser mostrado o nome do cliente. O número de cada tipo de peça
//que o mesmo comprou, o total de desconto e o total a pagar pela compra.
#include <stdio.h>
int main (){
    float totalParafusos, totalPorcas, totalArruelas, precoParafusos, precoPorcas, precoArruelas, totalCompra;
    char nome[20];
    int pecas, qtParafusos, qtPorcas, qtArruelas;

    printf("Informe o preço unitário e quantidade de Parafusos comprados: ");
    scanf("%f%d", &precoParafusos, &qtParafusos);

    printf("Informe o preço unitário e quantidade de Porcas compradas: ");
    scanf("%f%d", &precoPorcas, &qtPorcas);

    printf("Informe o preço unitário e quantidade de Arruelas compradas: ");
    scanf("%f%d", &precoArruelas, &qtArruelas);

    printf("Selecione uma das opções de compra:\n1- Parafusos\n2- Porcas\n3- Arruelas\n4- Finalizar compra\n ");
    scanf("%d", &pecas);

    switch(pecas) {
    case 1:
        totalParafusos = qtParafusos * precoParafusos * 0.80;
        break;
    case 2:
        totalPorcas = qtPorcas * precoPorcas * 0.90;
        break;
    case 3: 
        totalArruelas = qtArruelas * precoArruelas * 0.70;
        break;
    default:
        printf("Compra finalidazada");
    }

    totalCompra = totalArruelas + totalParafusos + totalPorcas;
    printf ("Total da compra: %.2f", totalCompra);

    return 0;
}