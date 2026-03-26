//Peça um número e exiba todos os pares até ele.
#include <stdio.h>
int main () {
    int i, num;
    printf ("\nDigite um numero: ");
    scanf ("%d", &num);
    printf ("\nOs pares ate %d sao: ", num);
    for (i=0; i<=num; i+=2) {
        if (i % 2 == 0) {
            printf ("%d  ", i);
        }
    }
    return 0;
}