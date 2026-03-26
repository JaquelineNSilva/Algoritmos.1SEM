//Escreva um programa de ajuda para vendedores. Mostre o total a pagar com desconto de 10%; 
//O valor de cada parcela, parcelando em 3× sem juros;
//Comissao do vendedor: venda a vista 5% sobre o valor com desconto e venda parcelada será 5% sobre o valor total.
#include <stdio.h>
int main() {
    float valor_total, valor_desconto, valor_parcela, comissao;
    int opcao;
    
    printf("Digite o valor total da compra: ");
    scanf("%f", &valor_total);

    printf("\nEscolha a forma de pagamento:\n");
    printf("1 - A vista (10%% de desconto)\n");
    printf("2 - Parcelado em 3x sem juros\n");
    printf("Digite a opcao desejada: ");
    scanf("%d", &opcao);
    
    if (opcao == 1) {
        valor_desconto = valor_total * 10.0/100;
        comissao = valor_desconto * 5.0/100; 
        printf("\nTotal a pagar com desconto (10%%): R$ %.2f\n", valor_desconto);
        printf("Comissao do vendedor (a vista): R$ %.2f\n", comissao);
    } 
    else {
        valor_parcela = valor_total / 3; 
        comissao = valor_total * 5.0/100; 
        printf("\nValor de cada parcela (3x sem juros): R$ %.2f\n", valor_parcela);
        printf("Comissao do vendedor (parcelado): R$ %.2f\n", comissao);5
    }
    
    return 0;
}
