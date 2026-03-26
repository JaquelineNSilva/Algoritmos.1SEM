//Some 10 numeros e mostre sua media.
#include <stdio.h>
int main () {
    int n, soma=0, cont=1;
    while (cont <=10) {
        printf ("Digite um numero:\n");
        scanf ("%d", &n);
        cont = cont+1;
        soma= n+soma;
    }
    float media = soma / 10.0;
    printf ("\nSoma = %d\n", soma);
    printf ("\nmedia = %.2f\n", media);

    return 0;
}