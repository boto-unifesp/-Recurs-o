#include <stdio.h>

int fibonacci(int n) {
    // Casos base
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;

    printf("Insira a posicao (N) da sequencia de Fibonacci: ");
    scanf("%d", &n);

    if (n >= 0) {
        printf("O %d-esimo termo de Fibonacci e: %d\n", n, fibonacci(n));
    } else {
        printf("Por favor, insira um numero maior ou igual a zero.\n");
    }

    return 0;
}