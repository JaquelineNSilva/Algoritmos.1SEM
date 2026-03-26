//Fazer um programa para ler 5 valores e, em seguida, mostrar todos os valores lidos
//juntamente com o maior, o menor e a média dos valores.
#include <stdio.h>
int main () {
    int i, v[5], maior, menor, soma=0;
    float media=0;
    printf ("Digite 5 numeros:\n");
    for (i=0; i<5; i++) {
        scanf ("%d", &v[i]);
        soma += v[i];
        if (i == 0) {
            maior = v[i];
            menor = v[i];
        } 
        else {
            if (v[i] > maior) {
                maior = v[i];
            }
            if (v[i] < menor ) {
                menor = v[i];
            }
        }
    }
    media = soma / 5;
    printf ("\nO maior numero e: %d", maior);
    printf ("\nO menor numero e: %d", menor);
    printf ("\nA media dos numeros e: %.2f", media);
    return 0;
}