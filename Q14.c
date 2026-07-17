//Faça um algoritmo que calcule e apresente o valor do volume de uma lata de
//óleo, utilizando a fórmula VOLUME = 3,14159 * RAIO2 * ALTURA.
#include <stdio.h>
int main (){
    float v, r, a;
    double pi;

    printf("Informe a altura da lata: ");
    scanf("%f", &a);

    printf("Informe o raio da circunferência da lata: ");
    scanf("%f", &r);

    r = r * r;
    pi = 3.14159;
    v = pi * r * a;

    printf("O volume da lata é de %.2f centímetros cúbicos.", v);

    return 0;

}