//Crie um programa que mostre a tabuada do número 7.
#include <stdio.h>
int main () {
   int i, n=7;
   printf ("\nTabuada do %d\n", n);
   for (i=1; i<=10; i++) {
    printf ("\n%d x %d = %d\n", n, i, n*i);
   }
    return 0;
}