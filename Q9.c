//9. Faça um algoritmo que:
//a) Leia o nome;
//b) Leia o sobrenome;
//c) Concatene o nome com o sobrenome;
//d) Apresente o nome completo.
#include <stdio.h>
int main (){
    char nome[20], sobrenome[20];

    printf("Informe seu nome: ");
    scanf("%s", &nome);

    printf("Informe seu sobrenome: ");
    scanf("%s", &sobrenome);

    printf("Seu nome completo é %s %s", nome, sobrenome);

    return 0;
}