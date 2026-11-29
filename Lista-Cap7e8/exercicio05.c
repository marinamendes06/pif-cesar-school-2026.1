#include <stdio.h>

int somaVetor(int v[], int n) {
    int soma = 0;
    for (int i = 0; i < n; i++) soma += v[i];
    return soma;
}

int maiorValor(int v[], int n) {
    int maior = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] > maior) maior = v[i];
    }
    return maior;
}

int buscaValor(int v[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (v[i] == x) return i;
    }
    return -1;
}

int main() {
    int v[8], x;
    for (int i = 0; i < 8; i++) {
        printf("v[%d]: ", i);
        scanf("%d", &v[i]);
    }

    printf("Digite o valor para buscar: ");
    scanf("%d", &x);

    printf("Soma: %d\n", somaVetor(v, 8));
    printf("Maior valor: %d\n", maiorValor(v, 8));
    int pos = buscaValor(v, 8, x);
    if (pos != -1) printf("Encontrado na posicao: %d\n", pos);
    else printf("Valor nao encontrado (-1).\n");

    return 0;
}
