//Fazer um programa para ler 5 valores e, em seguida, mostrar a posicão onde se 
//encontram o maior e o menor valor.
#include <stdio.h>
int main() {
    int valores[5], i, maior, menor, posMaior = 0, posMenor = 0;
    printf("Digite 5 numeros:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &valores[i]);
        if (i == 0) {
            maior = menor = valores[i];
        } else {
            if (valores[i] > maior) {
                maior = valores[i];
                posMaior = i;
            }
            if (valores[i] < menor) {
                menor = valores[i];
                posMenor = i;
            }
        }
    }
    printf("\nMaior valor: %d (posicao %d)\n", maior, posMaior);
    printf("Menor valor: %d (posicao %d)\n", menor, posMenor);
    return 0;
}