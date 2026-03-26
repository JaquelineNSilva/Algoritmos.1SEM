//Escreva um programa que leia um número inteiro e informe se ele é par ou ímpar.
#include <stdio.h>
int main () {
    int num, par, impar;
    printf ("Digite um numero inteiro:\n");
    scanf ("%d", &num);
    if (num % 2 == 0) {
        printf ("\nO numero e par.");
    }
    else {
        printf ("O numero e impar.");
    }
    return 0;
}