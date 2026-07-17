//Faça um algoritmo que leia uma temperatura em Fahrenheit e a apresente
//convertida em graus Celsius. A fórmula de conversão é C = (F – 32) * ( 5 / 9), na
//qual F é a temperatura em Fahrenheit e C é a temperatura em Celcius.
#include <stdio.h>
int main (){
    float c, f;

    printf("Informe a temperatura em graus Fahrenheit: ");
    scanf("%f", &f);

    c = (f - 32.0) * (5.0 / 9.0);
    
    printf("A temperatura em Celsius é %.2f°C", c);

    return 0;
}