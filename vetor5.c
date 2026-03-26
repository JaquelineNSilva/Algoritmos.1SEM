//Crie um vetor com 10 números inteiros. Conte quantos números pares foram digitados.


#include <stdio.h>
int main() {
    int numeros[10];
    int i, pares = 0;
    printf("Digite 10 numeros inteiros:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &numeros[i]);
        if (numeros[i] % 2 == 0) {
            pares++; // Conta 1 par
        }
    }
    printf("\nQuantidade de numeros pares digitados: %d\n", pares);
    return 0;
}


#include <stdio.h>
int main () {
    int i, pares = 0;
    int numero [10];
    printf ("\nDigite 10 numeros inteiros:\n");
    for (i=0; i<=9; i++) {  
        scanf ("%d", &numero[i]);     
        if (numero [i] % 2 == 0) {
        pares ++;
        }
    }
    printf ("\nEsses são os numeros pares. ");

    return 0;
}