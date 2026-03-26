//Leia os números e mostre a média deles.
#include <stdio.h>
int main () {
    int i, soma=0;
    int v[6];
    float media=0;
    printf ("\nDigite 6 numeros inteiros:\n");
    for (i=0; i<6; i++) {
        scanf ("%d", &v[i]);
        soma += v[i];
    }
        media = soma / 6.0;
    printf ("\nA a media dos numeros digitados foi: %.2f", media);
    return 0;
}


