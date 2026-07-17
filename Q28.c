//DICA: Para a solução dos exercícios abaixo utilize os operadores de divisão inteira e
//de módulo.
//Dado um número de três algarismos N = CDU (onde C é o algarismo das
//centenas, D é o algarismo das dezenas e U o algarismo das unidades),
//considere o número M constituído pelos algarismos de N em ordem inversa, isto
//é, M = UDC. Gerar M a partir de N (p.ex.: N = 123 -> M = 321).
#include <stdio.h>
int main (){
    int M, N, C, D, U;
    printf("Informe um número de três algarismos: ");
    scanf("%d", &N);

    C = N / 100;
    D = (N % 100) / 10;
    U = N % 10;
    M = U * 100 + D * 10 + C;
    
    printf("N = %d, M = %d", N, M);
    return 0;
}