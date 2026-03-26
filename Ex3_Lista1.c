//Peça ao usuário para digitar três valores inteiros e imprima a soma deles.
#include <stdio.h>
int main () {
    int numero1, numero2, numero3, soma;
    printf ("\nDigite tres numeros inteiros:\n");
    scanf ("%i%i%i", &numero1, &numero2, &numero3);
    soma = numero1 + numero2 + numero3;
    printf ("\nA soma dos seus numeros foi: %i\n", soma);
    return 0;
}