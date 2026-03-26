//Faça um programa que leia um numero real e o imprima.
#include <stdio.h>
int main (){
    float numero;
    printf ("\nDigite um numero real: ");
    scanf ("%f", &numero);
    printf ("\nO numero digitado foi: %.2f\n", numero);
    printf ("\nEsse e um numero real.");
    return 0;
}