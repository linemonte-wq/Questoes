//Um usuário deseja um algoritmo pelo qual possa escolher que tipo de média
//deseja calcular a partir de três notas. Faça um algoritmo que leia as notas, a
//opção escolhida pelo usuário e calcule a média:
//1- aritmética
//2- ponderada (pesos 3, 3, 4)
#include <stdio.h>
int main (){ 
    int operacao;
    float media, n1, n2, n3;
    printf("Informe as notas 1, 2, 3: ");
    scanf("%f%f%f", &n1, &n2, &n3);
    printf("Informe se é a operação 1 ou 2: ");
    scanf("%d", &operacao);
    switch (operacao)
    {
    case 1:
        media = (n1 + n2 + n3) / 3;
        break;
    case 2:
        media = (n1 * 3 + n2 * 3 + n3 * 4) / 10;
    
    default:
        printf("Resposta inválida\n");
        break;
    }
    printf("Média = %.2f", media);
    return 0;
}