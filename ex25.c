#include <stdio.h>

int tetranacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 0;
    if (n == 2) return 0;
    if (n == 3) return 1;
    
    return tetranacci(n - 1) + 
           tetranacci(n - 2) + 
           tetranacci(n - 3) + 
           tetranacci(n - 4);
}

int main() {
    int n;

    printf("Digite a posicao N para a sequencia de Tetranacci: ");
    scanf("%d", &n);

    if (n >= 0) {
        printf("O %d-esimo termo de Tetranacci e: %d\n", n, tetranacci(n));
    } else {
        printf("Por favor, insira um numero maior ou igual a zero.\n");
    }

    return 0;
}