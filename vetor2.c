//Valor da posição do vetor usando for.
#include <stdio.h>

int main() {
    int i;
    int numeros[5];
    for (i = 0; i < 5; i++) {
        printf("\nDigite o valor da posicao %d: ", i);
        scanf("%d", &numeros[i]);
    }
    printf("\nVoce digitou:\n");
    for (i = 0; i < 5; i++) {
        printf("Posicao %d: %d\n", i, numeros[i]);
    }
    return 0;
}
