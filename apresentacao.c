//Leia o nome, idade e cidade, e imprima:
//"Olá Maria, 24 anos, de São Paulo. Seja bem-vinda!"
#include <stdio.h>
int main () {
    int idade;
    char nome[50], cidade[50];
    printf ("\nDigite o seu nome: ");
    scanf ("%s", &nome);
    printf ("\nDigite sua idade: ");
    scanf ("%d", &idade);
    printf ("\nDigite qual e a sua cidade: ");
    scanf ("%s", &cidade);
    printf ("\nOla %s, %d anos, de %s. Seja bem vinda!\n", nome, idade, cidade);
    return 0;
}

