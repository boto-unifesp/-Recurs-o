#include <stdio.h>

int F(int n) {
    if (n == 1) {
        return 1;
    }
    if (n == 2) {
        return 2;
    }
    
    return 2 * F(n - 1) + 3 * F(n - 2);
}

int main() {
    int n;

    printf("Digite o termo n desejado (n >= 1): ");
    scanf("%d", &n);

    if (n >= 1) {
        printf("O valor de F(%d) e: %d\n", n, F(n));
    } else {
        printf("Por favor, insira um numero maior ou igual a 1.\n");
    }

    return 0;
}