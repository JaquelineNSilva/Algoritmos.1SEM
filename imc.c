//Peça o peso (kg) e a altura (m) de uma pessoa, calcule o IMC e exiba a categoria:
//Abaixo do peso: IMC < 18.5, Peso normal: 18.5 ≤ IMC < 25,
//Sobrepeso: 25 ≤ IMC < 30, Obesidade: IMC ≥ 30
#include <stdio.h>
int main () {
    float peso, altura, imc;
    printf ("Digite o valor do seu peso:\n");
    scanf ("%f", &peso);
    printf ("Digite a sua altura:\n");
    scanf ("%f", &altura);
    imc = peso / (altura * altura);
    if (imc < 18.5) {
        printf ("Voce esta abaixo do peso.");
    }
    else if (imc >= 18.5 && imc <= 25) {
        printf ("Voce esta no peso ideal.");
    }
    else if (imc > 25 && imc < 30) {
        printf ("Voce esta com sobrepeso.");
    }
    else {
        printf ("Cuidado, voce esta obeso.");
    }
    return 0;
}