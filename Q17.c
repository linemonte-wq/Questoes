//Faça um algoritmo que leia quatro números e apresente os resultados de adição
//e multiplicação dos valores entre si, baseando-se na utilização da propriedade
//distributiva, ou seja, se forem lidas as variáveis A, B, C e D, devem ser somadas
//e multiplicadas A com B, A com C e A com D; B com C, B com D e por último C
//com D.
#include <stdio.h>
int main (){
    int A, B, C, D;
    int somaAB, somaAC, somaAD, somaBC, somaBD, somaCD;
    int multiAB, multiAC, multiAD, multiBC, multiBD, multiCD;
    printf("Dê os valores para A, B, C e D: ");
    scanf("%d %d %d %d", &A, &B, &C, &D);
    
    somaAB = A + B;
    somaAC = A + C;
    somaAD = A + D;
    somaBC = B + C;
    somaBD = B + D;
    somaCD = C + D;
    
    multiAB = A * B;
    multiAC = A * C;
    multiAD = A * D;
    multiBC = B * C;
    multiBD = B * D;
    multiCD = C * D;

    printf("Somas: A + B = %d; A + C = %d; A + D = %d; B + C = %d; B + D = %d; C + D = %d\n", somaAB, somaAC, somaAD, somaBC, somaBD, somaCD);
    printf("Multiplicações: A * B = %d; A * C = %d; A * D = %d; B * C = %d; B * D = %d; C * D = %d", multiAB, multiAC, multiAD, multiBC, multiBD, multiCD);
    return 0;
}