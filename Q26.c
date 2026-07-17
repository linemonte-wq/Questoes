//descontam-se inicialmente 10% do salário bruto do trabalhador como contribuição à previdência social.
//Após esse desconto, há um outro desconto de 5% sobre o valor restante do salário bruto, a título de um
//determinado imposto. 
//Faça um algoritmo que leia o salário bruto de um cidadão e imprima o seu salário líquido.
#include <stdio.h>
int main (){
    float SB, SL;
    printf("Informe o salário bruto: ");
    scanf("%f", &SB);

    SB = SB * 0.90;
    SL = SB * 0.95;

    printf("Seu salário líquido é igual a R$%.2f", SL);
    return 0;
}