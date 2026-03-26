//Crie um programa que peça a idade do usuário e classifique: 
//Menor de idade (menos de 18); Adulto (entre 18 e 59); Idoso (60 ou mais).
#include <stdio.h>
int main () {
    int idade;
    printf ("Digite a sua idade: ");
    scanf ("%d", &idade);
    if (idade < 18) {
        printf ("Voce e menor de idade.");
    }
    else if (idade >= 18 && idade <= 59) {
        printf ("Voce e um adulto.");
    }
    else {
        printf ("Voce e idoso.");
    }
    return 0;
}