#include <stdio.h>
int main (){
    float HoraTrab, ValorHora, PercDesc, SB, TD, SL;
    
    printf("Informe as horas trabalhadas no mês: ");
    scanf("%f", &HoraTrab);

    printf("\nInforme o valor da hora trabalhada: ");
    scanf("%f", &ValorHora);

    printf("\nInforme o percentual de desconto: ");
    scanf("%f", &PercDesc);
    // dá pra usar um só printf
    // printf("Informe o HT, o VH e o PD: ");
    // scanf("%f %f %f", &HT, &VH, &PD);
    SB = HoraTrab * ValorHora;
    TD = (PercDesc/100)*SB;
    SL = SB - TD;

    printf("As horas trabalhadas são %.2fh, o salário bruto é R$%.2f, o total do desconto é %.2f, e o salário liquído é R$%.2f ", HoraTrab, SB, TD, SL);
    return 0;
}