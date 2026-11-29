#include <stdio.h>
#include <string.h>

int main() {
    char nome[40], sobrenome[40], completo[85];

    printf("Primeiro nome: ");
    scanf("%39s", nome);
    printf("Sobrenome: ");
    scanf("%39s", sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Quantidade de caracteres: %lu\n", strlen(completo));
    return 0;
}
