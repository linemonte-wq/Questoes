//O sistema de avaliação de determinada disciplina, é composto por três provas. A
//primeira prova tem peso 2, a segunda tem peso 3 e a terceira tem peso 5. Faça
//um algoritmo para calcular a média final de um aluno desta disciplina
#include <stdio.h>
int main (){
    int p1, p2, p3;
    float media;

    printf("Informe a nota das 3 provas: ");
    scanf("%d%d%d", &p1, &p2, &p3);

    media = (p1 * 2 + p2 * 3 + p3 * 5) / 10;

    printf("Média = %.2f", media);

    return 0;
    
}