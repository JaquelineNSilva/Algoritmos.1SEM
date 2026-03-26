//ler um número qualquer e dizer se ele é positivo (>=0) ou negativo (< 0)

#include <stdio.h>
int main () {
    float numero;
    printf ("Digite um numero: ");
    scanf ("%f", &numero);
    if (numero >= 0) {
        printf ("\n%.2f numero positivo", numero);
    }
        else {
        printf ("\n%.2f numero negativo", numero);
    }
    return 0;
}