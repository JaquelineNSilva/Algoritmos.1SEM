//Escreva um programa que classifique o nadador em uma das seguintes categorias:
//Categoria Idade: Infantil A - 5 a 7; Infantil B - 8 a 10; Juvenil A - 11 a 13;
//Juvenil B - 14 a 17; Senior - maiores de 18 anos.
#include <stdio.h>
int main () {
    int idade;
    printf ("\nDigite a idade do nadador: ");
    scanf ("%d", &idade);
    if (idade >= 5 && idade <=7) {
        printf ("\nNadador na categoria Infantil A.\n");
    }
    else if (idade >= 8 && idade <= 10) {
        printf ("\nNadador na categoria Infantil B.\n");
    }
    else if (idade >= 11 && idade <= 13) {
        printf ("\nNadador na categoria Juvenil A.\n");
    }
    else if (idade >= 14 && idade <=17) {
        printf("\nNadador na categoria Juvenil B.\n");
    }
    else if (idade >= 18) {
        printf ("\nNadador na categoria Senior.\n");
    }
    else {
        printf ("\nIdade nao esta dentro das categorias.\n");
    }
    return 0;
}