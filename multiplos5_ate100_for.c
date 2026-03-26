//Escreva um programa que imprima todos os múltiplos de 5 entre 0 e 100.
#include <stdio.h>
int main () {
    int i;
    printf ("\nSao multiplos de 5:\n");
    for (i=0; i<=100; i+=5) {
        printf ("%d ", i);
    }
    return 0;
}