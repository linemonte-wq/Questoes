//Uma empresa de vendas tem três corretores. A empresa paga ao corretor uma
//comissão calculada de acordo com o valor de suas vendas. Se o valor da venda
//de um corretor for maior que R$ 50.000.00 a comissão será de 12% do valor
//vendido. Se o valor da venda do corretor estiver entre R$ 30.000.00 e R$
//50.000.00 (incluindo extremos) a comissão será de 9.5%. Em qualquer outro
//caso, a comissão será de 7%. Escreva um algoritmo que gere um relatório
//contendo nome, valor da venda e comissão de um dos corretores.
#include <stdio.h>
int main (){
    float comissao, valorVendas, salarioFinal, porcentagem;
    printf("\nInforme o valor das vendas: ");
    scanf("%f", &valorVendas);

    if (valorVendas > 50000){
        porcentagem = 1.12;
    } else {
        if (valorVendas >= 30000 && valorVendas <= 50000){
            porcentagem = 1.095;
        } else {
            porcentagem = 1.07;
        }
    } 
    salarioFinal = valorVendas * porcentagem;
    printf("Valor venda = %.2f, comissão = %.2f, salario final = %.2f", valorVendas, comissao, salarioFinal);
}