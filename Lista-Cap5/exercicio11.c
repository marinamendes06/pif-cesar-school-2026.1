#include <stdio.h>

int ehPar(int n) {
    return (n % 2 == 0) ? 1 : 0;
}

int main() {
    int num;
    printf("Digite um inteiro: ");
    scanf("%d", &num);

    if (ehPar(num)) {
        printf("%d eh par.\n", num);
    } else {
        printf("%d eh impar.\n", num);
    }
    return 0;
}
