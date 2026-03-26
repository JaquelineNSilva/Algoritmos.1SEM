//Faça um programa que calcule e imprima a soma de todos os números de 1 até 100.
#include <stdio.h>
int main () {
   int i, soma=0;
   for (i=1; i<=100; i++) {
    soma += i;
   }
   printf ("\nA soma dos numeros de 1 a 100 e: %d\n", soma);
    return 0;
}