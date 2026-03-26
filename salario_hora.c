//Peça o valor da hora e as horas trabalhadas no mês. Exiba o salário final.
#include <stdio.h>
int main () {
    float valor_hora, horas_mes, salario;
    printf ("\nDigite quanto recebe por hora: ");
    scanf ("%f", &valor_hora);
    printf ("\nDigite quantas horas foram trabalhadas no mes: ");
    scanf ("%f", &horas_mes);
    salario = valor_hora * horas_mes;
    printf ("\nSeu salario sera no valor de R$: %.2f", salario);
    return 0;
}