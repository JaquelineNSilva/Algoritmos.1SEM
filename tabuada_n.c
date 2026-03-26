//Peça ao usuário digitar um número, e imprima sua tabuada.
#include <stdio.h>
int main () {
    int n, i;
    printf ("\nDigite um numero para saber sua tabuada: ");
    scanf ("%d", &n);
    for (i=1; i<=10; i++) {
        printf ("\n%d x %d = %d\n", n, i, n*i);
    }
    return 0;
}