#include <stdio.h>

int fatorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    else {
        return n * fatorial(n - 1);
    }
}

int main() {
    int n;

    printf("Insira um número: ");
    scanf("%d", &n);

    if (n >= 0) {
        printf("O fatorial de %d é: %d\n", n, fatorial(n));
    } else {
        printf("Insira um número maior ou igual a zero.\n");
    }

    return 0;
}