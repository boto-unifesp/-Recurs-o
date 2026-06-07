#include <stdio.h>

int potencia(int k, int n) {
    if (n == 0) {
        return 1;
    }
    else {
        return k * potencia(k, n - 1);
    }
}

int main() {
    int k, n;

    printf("Digite a base (k): ");
    scanf("%d", &k);
    printf("Digite o expoente positivo (n): ");
    scanf("%d", &n);

    if (n >= 0) {
        printf("%d elevado a %d e: %d\n", k, n, potencia(k, n));
    } else {
        printf("Insira um expoente nao-negativo.\n");
    }

    return 0;
}