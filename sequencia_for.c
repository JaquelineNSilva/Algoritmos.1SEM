//Faça um programa que exiba os 10 primeiros números da sequência de Fibonacci, utilizando o comando for.
#include <stdio.h>
int main () {
    int i, a=1, b=0, soma;
    printf ("Os 10 primeiros numeros da sequencia sao:\n");
    for (i=1; i<=10; i++) {
        printf ("%d ", a);
        soma = a + b;
        b = a;
        a = soma;
    }
    return 0;
}
