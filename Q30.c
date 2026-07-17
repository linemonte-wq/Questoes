//DICA: Para a solução dos exercícios abaixo utilize os operadores de divisão inteira e
//de módulo.
//Suponha que uma escola utilize, como código de matrícula, um número inteiro
//no formato AASDDD, onde:
//• Os dois primeiros dígitos, representados pela letra A, são os dois últimos
//algarismos do ano da matrícula;
//• O terceiro dígito, representado pela letra S, vale 1 ou 2, conforme o aluno
//tenha se matriculado no 1º ou 2º semestre;
//• Os quatro últimos dígitos, representados pela letra D, correspondem à ordem
//da matrícula do aluno, no semestre e no ano em questão.
//Crie um algoritmo que leia o número de matrícula de um aluno e imprima o ano
//e o semestre em que ele foi matriculado.
#include <stdio.h>
int main(){
    int A, S, D, matricula;
    printf("Informe o número de matrícula no formato AASDDD(A-Ano, S-semestre, DDD-ordem): ");
    scanf("%d", &matricula);

    A = matricula / 10000;
    S = (matricula / 1000) % 10;
    D = matricula % 1000;

    printf("O aluno é do ano %d, entrou no %dº semestre e é de ordem %d", A, S, D);

    return 0;
}