//Escreva um programa que leia o valor do raio de um círculo e calcule sua área.
//Fórmula: A = π * raio² (use 3.1416 como valor de π)
#include <stdio.h>
int main () {
    float valor_raio, area_circulo;
    printf ("Digite o valor do raio:\n");
    scanf ("%f", &valor_raio);
    area_circulo = 3.1416 * (valor_raio * valor_raio);
    printf ("\nA area do circulo e: %.2f", area_circulo);
    return 0;
}
