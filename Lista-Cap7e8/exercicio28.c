#include <stdio.h>
#include <string.h>

typedef struct {
    char titulo[50], autor[50];
    int ano, disponivel;
} Livro;

void cadastrar(Livro acervo[], int *qtd) {
    if (*qtd >= 10) { printf("Acervo cheio!\n"); return; }
    printf("Titulo: "); scanf(" %49[^\n]", acervo[*qtd].titulo);
    printf("Autor: "); scanf(" %49[^\n]", acervo[*qtd].autor);
    printf("Ano: "); scanf("%d", &acervo[*qtd].ano);
    acervo[*qtd].disponivel = 1;
    (*qtd)++;
}

void listar(Livro acervo[], int qtd) {
    for (int i = 0; i < qtd; i++) {
        printf("[%d] %s - %s (%d) | %s\n", i + 1, acervo[i].titulo, acervo[i].autor,
               acervo[i].ano, acervo[i].disponivel ? "Disponivel" : "Emprestado");
    }
}

void buscar(Livro acervo[], int qtd) {
    char titulo[50];
    printf("Titulo para buscar: "); scanf(" %49[^\n]", titulo);
    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, titulo) == 0) {
            printf("Encontrado: %s (%s) - %s\n", acervo[i].titulo, acervo[i].autor,
                   acervo[i].disponivel ? "Disponivel" : "Emprestado");
            return;
        }
    }
    printf("Livro nao encontrado.\n");
}

void emprestar(Livro acervo[], int qtd) {
    char titulo[50];
    printf("Titulo para emprestar: "); scanf(" %49[^\n]", titulo);
    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, titulo) == 0) {
            if (acervo[i].disponivel) { acervo[i].disponivel = 0; printf("Emprestado!\n"); }
            else printf("Livro ja esta emprestado.\n");
            return;
        }
    }
    printf("Livro nao encontrado.\n");
}

void devolver(Livro acervo[], int qtd) {
    char titulo[50];
    printf("Titulo para devolver: "); scanf(" %49[^\n]", titulo);
    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, titulo) == 0) {
            acervo[i].disponivel = 1;
            printf("Devolvido!\n");
            return;
        }
    }
    printf("Livro nao encontrado.\n");
}

int main() {
    Livro acervo[10];
    int qtd = 0, op;

    do {
        printf("\n1-Cadastrar | 2-Listar | 3-Buscar | 4-Emprestar | 5-Devolver | 0-Sair\nOpcao: ");
        scanf("%d", &op);
        switch (op) {
            case 1: cadastrar(acervo, &qtd); break;
            case 2: listar(acervo, qtd); break;
            case 3: buscar(acervo, qtd); break;
            case 4: emprestar(acervo, qtd); break;
            case 5: devolver(acervo, qtd); break;
        }
    } while (op != 0);

    return 0;
}
