//Leia dois números e exiba a soma, subtração, multiplicação e divisão deles.
#include <stdio.h>
int main () {
    float num1, num2, soma, sub, multi, div;
    printf ("\nDigite dois numeros inteiros:\n");
    scanf ("%f%f", &num1, &num2);
    soma = num1 + num2;
    sub = num1 - num2;
    multi = num1 * num2;
    div = num1 / num2;
    printf ("\nA soma dos numeros e: %.2f", soma);
    printf ("\nA subtracao dos numeros e: %.2f", sub);
    printf ("\nA multiplicacao dos numeros e: %.2f", multi);
    printf ("\nA divisao dos numeros e: %.2f", div);
    return 0;
}