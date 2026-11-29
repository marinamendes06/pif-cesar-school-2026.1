#include <stdio.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario f[4];
    float soma = 0;
    int idxMaior = 0;

    for (int i = 0; i < 4; i++) {
        printf("Nome: ");
        scanf(" %49[^\n]", f[i].nome);
        printf("Codigo: ");
        scanf("%d", &f[i].codigo);
        printf("Salario: ");
        scanf("%f", &f[i].salario);

        soma += f[i].salario;
        if (f[i].salario > f[idxMaior].salario) {
            idxMaior = i;
        }
    }

    float media = soma / 4.0;
    printf("\nMaior salario: %s (R$ %.2f)\n", f[idxMaior].nome, f[idxMaior].salario);
    printf("Media salarial: R$ %.2f\n", media);

    printf("\nFuncionarios abaixo da media (com reajuste de 10%%):\n");
    for (int i = 0; i < 4; i++) {
        if (f[i].salario < media) {
            printf("%s - Novo salario: R$ %.2f\n", f[i].nome, f[i].salario * 1.10);
        }
    }

    return 0;
}
