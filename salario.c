#include <stdio.h>
int main () {
    float sal_mensal, horas_trab, val_hora;
    printf ("Digite o seu salario mensal:\n");
    scanf ("%f", &sal_mensal);
    printf ("Digite quantas horas trabalhou no mes:\n");
    scanf ("%f", &horas_trab);
    val_hora = sal_mensal / horas_trab;
    printf ("Voce recebe %.2f por hora", val_hora);
    
    return 0;
}