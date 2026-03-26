//Escreva um programa que imprima somente os números pares entre 1 e 50.
#include <stdio.h>
int main () {
    int i;
    for (i=2; i<=50; i+=2) {
        printf ("%d\n", i);
    }
    return 0;
}