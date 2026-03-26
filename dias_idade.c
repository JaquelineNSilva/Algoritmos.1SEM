//Peça a idade em anos e calcule quantos dias isso representa (aproximadamente).
#include <stdio.h>
int main () {
    int idade, dias;
    printf ("\nDigite a sua idade: ");
    scanf ("%d", &idade);
    dias = 365 * idade;
    printf ("\nA sua idade representa aproximadamente: %d dias\n", dias);
    return 0; 
}