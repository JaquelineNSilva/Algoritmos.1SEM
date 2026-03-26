//Faca um programa que mostre ao usuario um menu com 4 opções de operações matemáticas.
//O usuário escolhe uma das opções, digita dois valores e o programa mostra o resultado.
#include <stdio.h>
int main () {
    float numero1, numero2, resultado;
    int opcao;
    printf ("Escolha uma operacao matematica:\n");
    printf ("1 - Soma\n2 - Subtracao\n3 - Multiplicacao\n4 - Divisao\n");
    printf ("\nDigite a opcao escolhida: ");
    scanf ("%d", &opcao);
    if (opcao >= 1 && opcao <= 4) {
        printf ("\nDigite dois numeros de sua preferencia:\n");
        scanf ("%f%f", &numero1, &numero2);
        if (opcao == 1) {
            resultado = numero1 + numero2;
            printf ("Resultado da soma: %.2f", resultado);
        }
        else if (opcao == 2) {
            resultado = numero1 - numero2;
            printf ("Resultado da subtracao: %.2f", resultado);
        }
        else if (opcao == 3) {
            resultado = numero1 * numero2;
            printf ("Resultado da multiplicacao: %.2f", resultado);
         }
        else if (opcao == 4) {
            resultado = numero1 / numero2;
            printf ("Resultado da divisao: %.2f", resultado);
        }
    }
    else {
        printf ("\nNumero de opcao invalido, tente novamente.\n");
    }
    return 0;
}
    
    
        
      
             
