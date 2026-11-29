#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]) {
    int i = 0, j = strlen(s) - 1;
    while (i < j) {
        if (s[i] != s[j]) return 0;
        i++;
        j--;
    }
    return 1;
}

int main() {
    char palavra[50];
    printf("Digite uma palavra: ");
    scanf("%49s", palavra);

    if (ehPalindromo(palavra)) printf("Eh palindromo!\n");
    else printf("Nao eh palindromo.\n");
    return 0;
}
