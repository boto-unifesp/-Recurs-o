#include <stdio.h>

int fibg(int f0, int f1, int n) {
    if (n == 0) {
        return f0;
    }
    if (n == 1) {
        return f1;
    }
    
    return fibg(f0, f1, n - 1) + fibg(f0, f1, n - 2);
}

int main() {
    int f0, f1, n;

    printf("Insira o valor de f0 (termo 0): ");
    scanf("%d", &f0);
    printf("Insira o valor de f1 (termo 1): ");
    scanf("%d", &f1);
    printf("Insira o termo n que deseja calcular (n >= 0): ");
    scanf("%d", &n);

    if (n >= 0) {
        printf("O valor de fibg(%d, %d, %d) e: %d\n", f0, f1, n, fibg(f0, f1, n));
    } else {
        printf("Por favor, insira um valor de n maior ou igual a zero.\n");
    }

    return 0;
}