//Leia um número inteiro positivo e calcule seu fatorial (ex: 5! = 5×4×3×2×1).
#include <stdio.h>
int main () {
    int i, num, fatorial;
    printf ("\nDigite um numero inteiro positivo: ");
    scanf ("%d", &num);
    for (i=num; i=0; i--) {
        fatorial *= i;
    }
    printf ("\n%d!= %d ", num, fatorial);
    return 0;
}