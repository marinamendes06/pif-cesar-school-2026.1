#include <stdio.h>

int main() {
    char msg[100];
    int k;

    printf("Digite a mensagem (MAIUSCULAS): ");
    gets(msg);
    printf("Digite o deslocamento k: ");
    scanf("%d", &k);

    k = k % 26;
    if (k < 0) k += 26;

    for (int i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            msg[i] = ((msg[i] - 'A' + k) % 26) + 'A';
        }
    }

    puts(msg);
    return 0;
}
