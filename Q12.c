//Faça um algoritmo que leia uma temperatura em graus Celsius e apresente-a
//convertida em graus Fahrenheit. A fórmula de conversão é: F = (9 * C + 160) / 5,
//na qual F é a temperatura em Fahrenheit e C é a temperatura em Celsius;
#include <stdio.h>
int main (){
    float c, f;

    printf("Informe a temperatura em graus Celsius: ");
    scanf("%f", &c);

    f = (9.0 * c + 160.0) / 5.0;

    printf("A temperatura em Fahrenheit é %.2f°F", f);

    return 0;
}