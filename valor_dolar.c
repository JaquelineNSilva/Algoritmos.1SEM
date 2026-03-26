//Crie um programa que leia um valor em reais e o valor do dólar no dia. 
//Converta o valor em reais para dólares e exiba o resultado.
#include <stdio.h>
int main () {
    float valor_reais, valor_dolar, valor_convertido;
    printf ("Digite o valor em reais: R$");
    scanf ("%f", &valor_reais);
    printf ("Digite o valor do dolar hoje: $");
    scanf ("%f", &valor_dolar);
    valor_convertido = valor_reais / valor_dolar;
    printf ("\nO total convertido em dolares e: $%.2f", valor_convertido);
    return 0;
}