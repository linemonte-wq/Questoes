//DICA: Para a solução dos exercícios abaixo utilize os operadores de divisão inteira e
//de módulo.
//Leia um código de cinco algarismos (variável Codigo) e gere o digito verificador
//(DigitoV) módulo 7 para o mesmo.
//Supondo que os cinco algarismos do código são ABCDE, uma forma de calcular
//o dígito desejado, com módulo 7 é:
//DigitoV = resto da divisão de S por 7, onde
//S = 6*A + 5*B + 4*C + 3*D + 2*E
#include <stdio.h>
int main(){
    int A, B, C, D, E, codigo, DigitoV, S;
    printf("Informe um código de 5 algarismos: ");
    scanf("%d", &codigo);

    A = codigo / 10000;
    B = (codigo / 1000) % 10;
    C = (codigo / 100) % 10;
    D = (codigo / 10) % 10;
    E = codigo % 10;
    
    S = 6*A + 5*B + 4*C + 3*D + 2*E;
    DigitoV = S % 7;

    printf("Digito verificador é %d", DigitoV);
    return 0;
}

