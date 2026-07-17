//Escreva um algoritmo que determine o número de dias que uma pessoa já viveu.
//Considere que um mês tenha 30 dias.
#include <stdio.h>
int main (){
    int anoNasc, anoAtual, diasVividos;
    printf("Informe o ano de seu nascimento e o ano atual: ");
    scanf("%d%d", &anoNasc, &anoAtual);
    
    diasVividos = (anoAtual - anoNasc) * (12 * 30);

    printf("Você viveu %d dias", diasVividos);

    return 0;
}