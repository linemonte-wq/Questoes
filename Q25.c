//Faça um algoritmo que leia dois números inteiros (Int1 e Int2) e imprima o
//quociente e o resto da divisão inteira de Int1 por Int2.
#include <stdio.h>
int main (){
    int Int1, Int2, Q, R;
    printf("Informe valores para Int 1 e Int 2: ");
    scanf("%d %d", &Int1, &Int2);

    Q = Int1 / Int2;
    R = Int1 % Int2;

    printf("Quociente = %d; Resto = %d", Q, R);
    return 0;
}