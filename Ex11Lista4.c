//Faça um programa que preencha um vetor com 10 numeros reais, calcule e mostre a
//quantidade de numeros negativos e a soma dos números positivos desse vetor.
#include <stdio.h>
int main () {
    int i, negativos=0;
    float v[10], positivos=0;
    printf ("Digite 10 numeros reais:\n");
    for (i=0; i<10; i++) {
        scanf ("%f", &v[i]);
        if (v[i] < 0) {
            negativos++;
        } 
        else {
            positivos += v[i];
        }
    }
    printf ("\nA quantidade de numeros negativos e: %d\n", negativos);
    printf ("\nA soma dos numeros positivos e: %.2f\n", positivos);
    return 0;
}

