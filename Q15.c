//Faça um algoritmo que calcule a quantidade de litros de combustível gasta em
//uma viagem, utilizando um automóvel que faz 12Km por litro. Para obter o
//cálculo, o usuário deve fornecer o tempo gasto na viagem e a velocidade média
//durante ela. Desta forma, será possível obter a distância percorrida com a
//fórmula DISTANCIA = TEMPO * VELOCIDADE. Tendo o valor da distância,
//basta calcular a quantidade de litros de combustível utilizada na viagem com a
//fórmula: LITROS_USADOS = DISTANCIA / 12. O programa deve apresentar os
//valores da velocidade média, tempo gasto na viagem, a distância percorrida e a
//quantidade de litros utilizada na viagem.
#include <stdio.h>
int main (){
    float T, VM, D, LitrosUsados;

    printf("Informar o tempo de viagem em horas: ");
    scanf("%f", &T);

    printf("Informar a velocidade média durante a viagem: ");
    scanf("%f", &VM);

    D = T * VM;
    LitrosUsados = D / 12.0;
    
    printf("A velocidade média é de %.2fKm/h, o tempo gasto na viagem é de %.2fh, a distância percorrida é de %.2fKm e a quantidade de litros usada é de %.2fL", VM, T, D, LitrosUsados);

    return 0;
}