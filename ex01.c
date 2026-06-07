#include <stdio.h>

int somatorio(int n) {
    if (n == 1) {
        return 1;
    }
    else {
        return n + somatorio(n - 1);
    }
}

int main() {
    int n;

    printf("Insira um número: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("O somatório de 1 até %d é: %d\n", n, somatorio(n));
    } else {
        printf("Insira um número positivo.\n");
    }
    
    return 0;
}