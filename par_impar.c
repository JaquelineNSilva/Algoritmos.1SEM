//Leia um número inteiro e diga se é par ou ímpar.
#include <stdio.h>
int main () {
    int i;
    printf ("\nDigite um numero inteiro: ");
    scanf ("%d", &i);
    if (i % 2 == 0) {
        printf ("\nEsse numero e par.\n");
    }
    else {
        printf ("\nEsse numero e impar.\n");
    }
    return 0;
}