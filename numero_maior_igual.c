//Faça um programa que leia dois números inteiros e diga qual deles é maior (ou se são iguais).
#include <stdio.h>
int main () {
    int int1, int2;
    printf ("Digite dois numeros inteiros:\n");
    scanf ("%d%d", &int1, &int2);
    if (int1 > int2) {
        printf ("\nO maior numero e: %.2d\n", int1);
    }
    else if (int2 > int1) {
        printf ("\nO maior numero e: %.2d\n", int2);
    }
    else {
        printf ("\nOs numeros sao iguais.\n");
    }
    return 0;
}