#include <stdio.h>

void exibeTabuleiro(char t[3][3]) {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", t[i][0], t[i][1], t[i][2]);
        if (i < 2) printf("---|---|---\n");
    }
    printf("\n");
}

char verificaVencedor(char t[3][3]) {
    for (int i = 0; i < 3; i++) {
        if (t[i][0] != ' ' && t[i][0] == t[i][1] && t[i][1] == t[i][2]) return t[i][0];
        if (t[0][i] != ' ' && t[0][i] == t[1][i] && t[1][i] == t[2][i]) return t[0][i];
    }
    if (t[0][0] != ' ' && t[0][0] == t[1][1] && t[1][1] == t[2][2]) return t[0][0];
    if (t[0][2] != ' ' && t[0][2] == t[1][1] && t[1][1] == t[2][0]) return t[0][2];
    return ' ';
}

int main() {
    char tab[3][3] = {{' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '}};
    char jogador = 'X', vencedor = ' ';
    int jogadas = 0, lin, col;

    while (jogadas < 9 && vencedor == ' ') {
        exibeTabuleiro(tab);
        printf("Jogador %c (linha e coluna 0-2): ", jogador);
        scanf("%d %d", &lin, &col);

        if (lin < 0 || lin > 2 || col < 0 || col > 2 || tab[lin][col] != ' ') {
            printf("Posicao invalida ou ocupada! Tente novamente.\n");
            continue;
        }

        tab[lin][col] = jogador;
        jogadas++;
        vencedor = verificaVencedor(tab);
        jogador = (jogador == 'X') ? 'O' : 'X';
    }

    exibeTabuleiro(tab);
    if (vencedor != ' ') printf("Vencedor: Jogador %c!\n", vencedor);
    else printf("Empate!\n");

    return 0;
}
