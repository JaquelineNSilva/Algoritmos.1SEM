//ler um numero qualquer, dizer se ele é positivo (>0), neutro (=0), ou negativo (<0)
#include <stdio.h>
int main () {
    float numero;
    printf ("Digite um numero: ");
    scanf ("%f", &numero);
    if (numero >0) {
        printf ("\n%.2f eh numero positivo", numero);
    }
    else if (numero <0) {
        printf ("\n%.2f eh numero negativo", numero);
    }
    else {
        printf ("\n%.2f eh numero neutro", numero);
    }

    return 0;
}