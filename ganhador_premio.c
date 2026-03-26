// A importancia de R$ 780.000,00 será dividida entre três ganhadores de um concurso.
//O primeiro ganhador receberá 46%; o segundo receberá 32%; e o terceiro receberá o restante;
//Calcule e imprima a quantia ganha por cada um dos ganhadores.

#include <stdio.h>
int main() {
        float premio_total = 780000.00;
        float primeiro, segundo, terceiro;

        primeiro = premio_total * 46.0/100;
        segundo = premio_total * 32.0/100;
        terceiro = premio_total - (primeiro + segundo); 

        printf("\nValor do premio = R$%.2f\n", premio_total);
        printf("Valor recebido em cada colocacao:\n");
        printf("Primeiro lugar: R$ %.2f\n", primeiro);
        printf("Segundo lugar: R$ %.2f\n", segundo);
        printf("Terceiro lugar: R$ %.2f\n", terceiro);
    
    return 0;
    }   
 