//Peça 5 números e mostre a soma total.
#include <stdio.h>
int main () {
    int i, num, soma = 0;
    printf("\nDigite 5 numeros inteiros:\n");
    for (i = 1; i <= 5; i++) {
        scanf("%d", &num);
        soma += num;
    }
    printf("\nA soma dos numeros e: %d\n", soma);
    return 0;
}
