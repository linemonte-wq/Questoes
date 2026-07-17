//Faça um algoritmo que leia a velocidade de um veículo em km/h e calcule e
//imprima a velocidade em m/s (metros por segundo).
#include <stdio.h>
int main (){
    float vkmh, vms;
    printf("Informe sua velocidade em km/h: ");
    scanf("%f", &vkmh);

    vms = vkmh/3.6;

    printf("Velocidade em m/s: %.2fm/s", vms);
    return 0;
}