//Faça um algoritmo que leia dois números A e B e imprima o maior deles.
#include <stdio.h>
int main (){
    int A, B;
    printf("Informe dois números: ");
    scanf("%d%d", &A, &B);

    if (A > B){
        printf("%d é maior", A);
    } else if (A < B){
        printf("%d é maior", B);
    } else {
        printf("Os números são iguais");
    }
    return 0;
}