#include <stdio.h>

typedef struct {
    char nome[50];
    int matricula;
    float n1, n2;
} Aluno;

int main() {
    Aluno a;
    printf("Nome: ");
    scanf(" %49[^\n]", a.nome);
    printf("Matricula: ");
    scanf("%d", &a.matricula);
    printf("Nota 1 e Nota 2: ");
    scanf("%f %f", &a.n1, &a.n2);

    float media = (a.n1 + a.n2) / 2.0;
    printf("Aluno: %s | Media: %.2f -> ", a.nome, media);

    if (media >= 7.0) printf("Aprovado\n");
    else if (media >= 4.0) printf("Final\n");
    else printf("Reprovado\n");

    return 0;
}
