//Crie um programa que leia 4 notas de um aluno e calcule a média aritmética simples. 
//Exiba o resultado final com duas casas decimais.
#include <stdio.h>
int main () {
    float nota1, nota2, nota3, nota4, media;
    printf ("Digite as 4 notas do aluno:\n");
    scanf ("%f%f%f%f", &nota1, &nota2, &nota3, &nota4);
    media = (nota1 + nota2 + nota3 + nota4) / 4;
    printf ("O valor da media e: %.2f", media);
    return 0;
}