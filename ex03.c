#include <stdio.h>

int somaCubos(int n) {
    if (n == 1) {
        return 1;
    }
    else {
        return (n * n * n) + somaCubos(n - 1);
    }
}

int main() {
    int n;

    printf("Insira um numero inteiro positivo: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("A soma dos cubos de 1 ate %d e: %d\n", n, somaCubos(n));
    } else {
        printf("Insira um numero maior que zero.\n");
    }

    return 0;
}