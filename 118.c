//Chico tem 1,50 metros e cresce 2 centímetros por ano, enquanto Zé tem 1,10
//metros e cresce 3 centímetros por ano. Construa um algoritmo que calcule e
//imprima quantos anos serão necessários para que Zé seja maior que Chico.
#include <stdio.h>
int main (){
    int C = 150, Z = 110, contadorAno = 0;

    while (C >= Z){
        C += 2;
        Z += 3;
        contadorAno++;
    }

    printf("Será necessário %d anos", contadorAno);

    return 0;
}