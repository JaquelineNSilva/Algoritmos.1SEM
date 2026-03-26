//Implemente um programa completo em C que lê 3 valores quaisquer e exibe o maior deles. 
//Existem várias soluções possíveis.
#include <stdio.h>
int main () {
    float a, b, c;
    printf ("\nDigite tres numeros de sua esolha:\n");
    scanf ("%f%f%f", &a, &b, &c);
    if (a > b && a > c) {
        printf ("\nO maior numero e: %.2f\n", a);
    }
    else if (b > a && b > c) {
        printf ("\nO maior numero eh: %.2f\n", b);
    }
    else {
        printf ("\nO maior numero eh: %.2f\n", c);
    }
    return 0;
}
