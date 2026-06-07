#include <stdio.h>

int tribonacci(int n) {
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 0;
    }
    if (n == 2) {
        return 1;
    }
    
    return tribonacci(n - 1) + tribonacci(n - 2) + tribonacci(n - 3);
}

int main() {
    int n;

    printf("Digite a posicao N para a sequencia de Tribonacci: ");
    scanf("%d", &n);

    if (n >= 0) {
        printf("O %d-esimo termo de Tribonacci e: %d\n", n, tribonacci(n));
    } else {
        printf("Por favor, insira um numero maior ou igual a zero.\n");
    }

    return 0;
}