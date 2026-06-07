#include <stdio.h>

void ImprimeSerie(int i, int j, int k) {
    if (i > j) {
        return;
    }
    printf("%d ", i);
    
    ImprimeSerie(i + k, j, k);
}

int main() {
    int inicio, fim, passo;
    
    printf("Insira o valor i (inicio): ");
    scanf("%d", &inicio);
    printf("Insira o valor j (fim): ");
    scanf("%d", &fim);
    printf("Insira o valor k (incremento): ");
    scanf("%d", &passo);

    if (passo > 0) {
        printf("Serie no intervalo [%d, %d] com incremento %d: ", inicio, fim, passo);
        ImprimeSerie(inicio, fim, passo);
        printf("\n");
    } else {
        printf("Por favor, insira um incremento (k) maior que zero para evitar um loop infinito.\n");
    }
            
    return 0;
}