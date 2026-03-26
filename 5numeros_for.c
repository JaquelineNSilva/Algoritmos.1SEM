//Escreva um programa que receba 5 números inteiros do usuário e exiba a soma deles.
// Utilize o comando for para a leitura dos números.
#include <stdio.h>
int main () {
    int i, numeros, soma=0;
    printf ("Digite 5 numeros inteiros:\n");
    for (i=1; i<=5; i++) {
        scanf ("%d", &numeros);
        soma += numeros;
    }
    printf ("\nA soma dos 5 valores e: %d", soma);
    return 0;
}

