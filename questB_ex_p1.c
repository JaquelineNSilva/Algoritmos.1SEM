//Três amigos jogaram na loteria. Caso ganhem, o prêmio deve ser repartido proporcionalmente 
//ao valor que cada deu para a realização da aposta. Desenvolva um programa que lê quanto cada apostador investiu, 
//o valor do prêmio, e imprima quanto cada um ganharia com base no valor investido.
#include <stdio.h>
int main () {
    float valor_premio, ganhador1, ganhador2, ganhador3, soma_aposta;
    float primeiro_lugar, segundo_lugar, terceiro_lugar;
    printf ("\nDigite o valor do premio:\nR$");
    scanf ("%f", &valor_premio);
    printf ("\nDigite quanto cada ganhador apostou:\n");
    scanf ("%f%f%f", &ganhador1, &ganhador2, &ganhador3);
    soma_aposta = ganhador1 + ganhador2 + ganhador3;
    primeiro_lugar = (ganhador1 / soma_aposta) * valor_premio;
    segundo_lugar = (ganhador2 / soma_aposta) * valor_premio;
    terceiro_lugar = (ganhador3 / soma_aposta) * valor_premio;
    printf ("\nEsse sera o valor do premio para cada ganhador, pelo valor da aposta:\n");
    printf ("Ganhador 1: R$%.2f\n", primeiro_lugar);
    printf ("Ganhador 2: R$%.2f\n", segundo_lugar);
    printf ("Ganhador 3: R$%.2f\n", terceiro_lugar);
    return 0;
}
