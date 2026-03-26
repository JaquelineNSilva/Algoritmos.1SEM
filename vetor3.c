//Declare um vetor de 4 posições, peça para o usuário digitar 4 números inteiros.
//Mostre os números na ordem inversa.


//Sem for 
#include <stdio.h>
int main () {
    int numero [4];
    printf ("\nDigite 4 numeros inteiros:\n");
    scanf ("%d%d%d%d", &numero [0], &numero [1], &numero [2], &numero [3]);
    printf ("\nOs numeros na ordem inversa sao: \n%d \n%d \n%d \n%d", numero [3], numero [2], numero[1], numero [0]);
    return 0;
}



//Com for
#include <stdio.h>
int main () {
    int i;
    int numero [4];
    printf ("\nDigite 4 numeros inteiros:\n");
    for (i=0; i<=3; i++) {
        scanf ("%d", &numero[i]);
    }
    printf ("\nOs numeros na ordem inversa sao:\n");
    for (i=3; i>=0; i--) {
        printf ("%d\n", numero [i]);
    }
    return 0;
    }


    