#include <stdio.h>

int meuStrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0') i++;
    return i;
}

void inverte(char s[]) {
    int i = 0, j = meuStrlen(s) - 1;
    while (i < j) {
        char aux = s[i];
        s[i] = s[j];
        s[j] = aux;
        i++;
        j--;
    }
}

void removeChar(char s[], int pos) {
    int len = meuStrlen(s);
    if (pos < 0 || pos >= len) return;
    for (int i = pos; i < len; i++) {
        s[i] = s[i + 1];
    }
}

int main() {
    char str[100];
    int pos;

    printf("Digite uma string: ");
    scanf(" %99[^\n]", str);

    printf("Tamanho: %d\n", meuStrlen(str));
    inverte(str);
    printf("Invertida: %s\n", str);

    printf("Posicao para remover: ");
    scanf("%d", &pos);
    removeChar(str, pos);
    printf("Apos remocao: %s\n", str);

    return 0;
}
