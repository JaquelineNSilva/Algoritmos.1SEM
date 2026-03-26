//Leia a altura e o raio de um cilindro circular e imprima o volume deste mesmo cilindro.
//O volume de um cilindro circular é calculado por meio da seguinte fórmula: V = π * raio² * altura, onde pi = 3.141592.
#include <stdio.h>
int main () {
    float altura, raio, volume_cilindro, pi;
    printf ("Digite o valor da altura do cilindro: ");
    scanf ("%f", &altura);
    printf ("Digite o valor do raio do cilindro: ");
    scanf ("%f", &raio);
    pi = 3.141592;
    volume_cilindro = pi * (raio * raio) * altura;
    printf ("\nVolume do cilindro = %.2f ", volume_cilindro);
    return 0;
}