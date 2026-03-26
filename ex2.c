//Sabemos que um número “n” é primo quando seus divisores são somente 1 e n. Ler um número inteiro “n” e dizer se ele é primo ou não.
#include <stdio.h>
int main () {
    int i, num, cont=0;
    printf ("Digite um numero para saber se e primo: ");
    scanf ("%d", &num);
    for (i=2; i<=num/2; i++) {
        if (num % i == 0) {
            cont++;
        }
    }
    if (cont == 0 && num > 1 {
        
    })
    return 0;
    }

    if (cont == 0 && num > 1) { // Se não achou divisor e o número é maior que 1
        printf("%d é primo\n", num);
    } else {
        printf("%d não é primo\n", num);
    }

    return 0;
}
