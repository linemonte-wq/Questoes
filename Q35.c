//Considere que o último concurso vestibular apresentou três provas: Português,
//Matemática e Conhecimentos Gerais. Considerando que para cada candidato
//tem-se um registro contendo o seu nome e as notas obtidas em cada uma das
//provas, construa um algoritmo que forneça:
//a) o nome e as notas em cada prova do candidato
//b) a média do candidato
//c) uma informação dizendo se o candidato foi aprovado ou não. Considere que
//um candidato é aprovado se sua média for maior que 7.0 e se não apresentou
//nenhuma nota abaixo de 5.0
#include <stdio.h>
int main (){
    char nome[20];
    int n1, n2, n3;
    float media;
    printf("Informe seu nome e suas três notas: ");
    scanf("%s%d%d%d", &nome, &n1, &n2, &n3);
    media = (n1 + n2 + n3) / 3;

    if (media > 7.0 && n1 >= 5.0 && n2 >= 5.0 && n3 >= 5.0){
        printf("Nome: %s\nMédia: %.2f\nFoi aprovado!", nome, media);
    } else {
        printf("Nome: %s\nMédia: %.2f\nNão foi aprovado!", nome, media);
    }
    return 0;
}