//Peça ao usuário dois números inteiros e imprima todos os números ímpares que estão entre eles.
#include <stdio.h>
int main () {
    int i, num1, num2;
    printf ("\nDigite dois numeros inteiros:\n");
    scanf ("%d%d", &num1, &num2);
    printf ("\nTodos os impares entre esses numeros sao:\n");
    for (i=num1; i<=num2; i++) {
        if (i%2==1) {
            printf ("\n%d", i);
        }
    }
    return 0;
}