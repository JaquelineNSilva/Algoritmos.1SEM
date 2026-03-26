//Faça um programa que conte quantos números de 1 até 500 são divisíveis por 3 e imprima esse total no final.
#include <stdio.h>
int main () {
    int i, contador=0;
    for (i=1; i<=500; i++) {
        if (i%3==00) {
            contador++;
        }
    }
    printf ("\nTotal de numeros divisiveis por 3: %d", contador);
    return 0;
}