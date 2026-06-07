#include <stdio.h>

int fatorialDuplo(int n) {
    if (n == 1) {
        return 1;
    }
    else {
        return n * fatorialDuplo(n - 2);
    }
}

int main() {
    int n;

    printf("Digite un numero inteiro positivo IMPAR (N): ");
    scanf("%d", &n);

    if (n > 0 && n % 2 != 0) {
        printf("O fatorial duplo de %d!! e: %d\n", n, fatorialDuplo(n));
    } else {
        printf("Por favor, insira um numero valido (positivo e impar).\n");
    }

    return 0;
}