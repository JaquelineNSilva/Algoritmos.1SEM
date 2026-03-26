//Ler o valor de uma compra, caso seja maior que 500,conceder desconto de 10%, caso contrário, conceder desconto de 3%.
//Exibir o desconto e o valor a pagar.
#include <stdio.h>
int main () {
    float valor, desconto, valor_final;
    printf ("Digite o valor da compra: ");
    scanf ("%f", &valor);
    if (valor >= 500) {
       desconto = valor * 10.0/100;
       valor_final = valor - desconto;
       printf ("\nDesconto de 10%% concedido. Total a pagar: R$%.2f", valor_final);
    }
    else {
        desconto = valor * 3.0/100;
        valor_final = valor - desconto;
        printf ("\nDesconto de 3%% concedido. Total a pagar: R$%.2f", valor_final);      
    }
    return 0;
}