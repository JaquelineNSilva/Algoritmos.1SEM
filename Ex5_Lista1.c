//Leia um numero real e imprima a quinta parte deste número.
#include <stdio.h>
int main () {
    float numero, resultado;
    printf ("\nDigite um numero real: ");
    scanf ("%f", &numero);
    resultado = numero / 5;
    printf ("\nA quinta parte desse numero e: %.2f\n", resultado);
    return 0;
}