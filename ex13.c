#include <stdio.h>

int SomaSerie(int i, int j, int k) {
    if (i > j) {
        return 0;
    }
    else {
        return i + SomaSerie(i + k, j, k);
    }
}

int main() {
    int inicio;
    int fim;  
    int passo;   
    
    printf("Insira o valor i: ");
    scanf("%d", &inicio);
    printf("Insira o valor j: ");
    scanf("%d", &fim);
    printf("Insira o valor k: ");
    scanf("%d", &passo);

    int resultado = SomaSerie(inicio, fim, passo);
    
    printf("A soma da serie no intervalo [%d, %d] com incremento %d e: %d\n", 
            inicio, fim, passo, resultado);
            
    return 0;
}