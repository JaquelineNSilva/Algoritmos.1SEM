//Leia uma temperatura em Celsius e converta para Fahrenheit. Fórmula: F = C * 1.8 + 32
#include <stdio.h>
int main () {
    float celsius, fahrenheit;
    printf ("\nDigite o valor da temperatura (em celsius): ");
    scanf ("%f", &celsius);
    fahrenheit = celsius * 1.8 + 32;
    printf ("\nA conversao de celsius para fahrenheit e: %.2f\n", fahrenheit);
    return 0;
}