//Escreva um programa que imprima somente os números impares entre 1 e 50.
#include <stdio.h>
int main () {
    int i;
    for (i=1; i<=50; i++) {
        if (i%2==1) {
            printf ("%d\n", i);
        }
    }
    return 0;
}