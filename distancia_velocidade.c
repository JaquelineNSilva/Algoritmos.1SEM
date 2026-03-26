//Crie um programa que leia a distância (em km) e a velocidade média (em km/h) de uma viagem.
//Calcule o tempo que será necessário para realizá-la.
//Fórmula: tempo = distância / velocidade
#include <stdio.h>
int main () {
    float distancia, velocidade, tempo;
    printf ("Digite a distancia:\n");
    scanf ("%f", &distancia);
    printf ("Digite a velocidade:\n");
    scanf ("%f", &velocidade);
    tempo = distancia / velocidade;
    printf ("O tempo que levara para chegar ao destino e: %.2fh", tempo);
    return 0;
}