#include <stdio.h>
#include <string.h>

int main() {
    char senha[50];
    int tentativas = 0;

    while (tentativas < 3) {
        printf("Senha: ");
        scanf("%49s", senha);

        if (strlen(senha) < 6) {
            printf("Senha muito curta (minimo 6 caracteres). Nao contou tentativa.\n");
            continue;
        }

        if (strcmp(senha, "c@esar2026") == 0) {
            printf("Acesso liberado\n");
            return 0;
        } else {
            tentativas++;
            printf("Senha incorreta! Tentativas restantes: %d\n", 3 - tentativas);
        }
    }

    printf("Acesso bloqueado\n");
    return 0;
}
