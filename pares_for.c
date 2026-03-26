//Desenvolva um programa que leia um número positivo.
//Exiba todos os números pares entre 0 e esse número, usando o comando for.
#include <stdio.h>
int main () {
   int i, num;
   printf ("Digite um numero positivo: ");
   scanf ("%d", &num);
   printf ("Os pares sao:\n");
   for (i=0; i<=num; i++) {
    if (i % 2 == 0) {
    printf ("%d ", i);
    }
    }
    return 0;
}
