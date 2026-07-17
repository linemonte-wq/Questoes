//DICA: Para a solução dos exercícios abaixo utilize os operadores de divisão inteira e
//de módulo.
//Admitindo que uma data é lida pelo algoritmo em uma variável inteira, e não em
//uma variável do tipo data, crie um algoritmo que leia uma data no formato
//DDMMAA e imprima essa data no formato AAMMDD, onde:
//• A letra D corresponde a dois algarismos representando o dia;
//• A letra M corresponde a dois algarismos representando o mês;
//• A letra A corresponde aos dois últimos algarismos representando o ano.
#include <stdio.h>
int main (){
    int data, D, M, A;
    printf("Informe a data no modelo DDMMAA: ");
    scanf("%d", &data);

    D = data / 10000;
    M = (data / 100) % 100;
    A = data % 100;
    data = A * 10000 + M * 100 + D;

    printf("A data no formato AAMMDD: %d", data);

    return 0;
}