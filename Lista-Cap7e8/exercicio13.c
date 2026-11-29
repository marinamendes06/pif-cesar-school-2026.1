#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char frase[200];
    int vogais = 0, consoantes = 0, espacos = 0;

    printf("Digite uma frase: ");
    gets(frase);

    int len = strlen(frase);
    for (int i = 0; i < len; i++) {
        char c = tolower(frase[i]);
        if (c == ' ') {
            espacos++;
        } else if (c >= 'a' && c <= 'z') {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') vogais++;
            else consoantes++;
        }
    }

    printf("Vogais: %d | Consoantes: %d | Espacos: %d\n", vogais, consoantes, espacos);
    return 0;
}
