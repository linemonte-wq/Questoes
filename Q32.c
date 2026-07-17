//Faça um algoritmo que leia um número N e imprima “F1”, “F2” ou “F3”, conforme a condição:
//• “F1”, se N <= 10
//• “F2”, se N > 10 e N <= 100
//• “F3”, se N > 100
#include <stdio.h>
int main (){
    int N;
    printf("Informe um número: ");
    scanf("%d", &N);

    if ( N <= 10)
        printf("F1");
    else if (N > 10 && N <= 100)
        printf("F2");
    else if (N > 100)
        printf("F3");
    return 0;
    
}