#include <stdio.h>

int main () {
    int a, b, c;
    float x, y, z;
    char opcao;
    printf ("digite um inteiro: ");
    scanf ("%d", &a);
    printf ("\ndigite dois numeros com casas decimais: ");
    scanf ("%f%f", &x, &y);
    printf ("digite dois inteiros e um float:\n");
    scanf ("%d%d%f", &b, &c, &z);
    printf ("digite uma letrinha: ");
    scanf ("%c", &opcao); // o espaço em branco é um sumidouro
    return 0;
}