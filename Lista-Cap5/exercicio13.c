#include <stdio.h>

float soma(float a, float b) { return a + b; }
float subtrai(float a, float b) { return a - b; }
float multiplica(float a, float b) { return a * b; }
float divide(float a, float b) { return a / b; }

int main() {
    int op;
    float x, y;

    printf("1-Soma | 2-Subtrai | 3-Multiplica | 4-Divide\nOpcao: ");
    scanf("%d", &op);
    printf("Digite dois valores: ");
    scanf("%f %f", &x, &y);

    switch (op) {
        case 1: printf("Resultado: %.2f\n", soma(x, y)); break;
        case 2: printf("Resultado: %.2f\n", subtrai(x, y)); break;
        case 3: printf("Resultado: %.2f\n", multiplica(x, y)); break;
        case 4:
            if (y == 0) {
                printf("Erro: divisao por zero!\n");
            } else {
                printf("Resultado: %.2f\n", divide(x, y));
            }
            break;
        default: printf("Opcao invalida!\n");
    }
    return 0;
}
