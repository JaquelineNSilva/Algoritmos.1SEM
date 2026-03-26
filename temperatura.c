//Faça um programa que leia uma temperatura em graus Celsius e converta para Fahrenheit.
//Fórmula: F = (C × 9/5) + 32
#include <stdio.h>
int main () {
    float graus_c, fahrenheit; 
    printf ("Digite o valor dos graus celsius:\n");
    scanf ("%f", &graus_c);
    fahrenheit = (graus_c * 9/5) + 32;
    printf ("\nO valor desse grau em Fahrenheit e: %.2f", fahrenheit);
    return 0;
}