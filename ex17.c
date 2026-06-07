#include <stdio.h>

long long int fatorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * fatorial(n - 1);
}

long long int fatorialQuadruplo(int n) {
    return fatorial(2 * n) / fatorial(n);
}

int main() {
    int n;

    printf("Digite um numero inteiro positivo N: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("O fatorial quadruplo de %d e: %lld\n", n, fatorialQuadruplo(n));
    } else {
        printf("Por favor, insira um numero maior que zero.\n");
    }

    return 0;
}