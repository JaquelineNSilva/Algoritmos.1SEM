//Faça um programa que leia três números inteiros e exiba a soma deles.
#include <stdio.h>
int main () {
    int num1, num2, num3, soma;
    printf ("Digite tres numeros inteiros:\n");
    scanf ("%d%d%d", &num1, &num2, &num3);
    soma = num1 + num2 + num3;
    printf ("A soma dos numeros e: %d", soma);
    return 0;
}