#include <stdio.h>
#include <string.h>

int main() {
    char nomes[5][30];
    int idxLongo = 0, idxCurto = 0, mesmaLetra = 0;

    for (int i = 0; i < 5; i++) {
        printf("Nome %d: ", i + 1);
        scanf(" %29[^\n]", nomes[i]);

        if (strlen(nomes[i]) > strlen(nomes[idxLongo])) idxLongo = i;
        if (strlen(nomes[i]) < strlen(nomes[idxCurto])) idxCurto = i;
    }

    for (int i = 0; i < 5; i++) {
        if (nomes[i][0] == nomes[0][0]) mesmaLetra++;
    }

    printf("\nNome mais longo: %s\n", nomes[idxLongo]);
    printf("Nome mais curto: %s\n", nomes[idxCurto]);
    printf("Nomes com a mesma inicial de '%s': %d\n", nomes[0], mesmaLetra);
    return 0;
}
