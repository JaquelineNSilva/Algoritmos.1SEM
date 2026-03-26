//Leia um numero real e imprima o resultado do quadrado desse número.
#include <stdio.h>
int main () {
    float numero, resultado;
    printf ("\nDigite um numero real: ");
    scanf ("%f", &numero);
    resultado = numero * numero;
    printf ("\nO resultado desse numero ao quadrado e: %.2f\n", resultado);
    return 0;
}