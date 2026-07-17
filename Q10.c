//10. Faça um algoritmo que:
//a) Leia um número inteiro;
//b) Leia um segundo número inteiro;
//c) Efetue a adição dos dois valores;
//d) Apresente o valor calculado.
#include <stdio.h>
int main (){
    int n1, n2, soma;

    printf ("Informe dois números: ");
    scanf("%d %d", &n1, &n2);

    soma = n1 + n2;
    printf("A soma dois dois números é %d", soma);

    return 0;
}