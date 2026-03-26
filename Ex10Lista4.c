//Faça um programa para ler a nota da prova de 15 alunos e armazene num vetor, calcule
//e imprima a media geral.
#include <stdio.h>
int main () {
    int i;
    float soma=0, media=0;
    float v[15];
    printf ("Digite as 15 notas a serem calculadas:\n");
    for (i=0; i<15; i++) {
        scanf ("%f", &v[i]);
        soma += v[i];
    }
    media = soma / 15.0;
    printf ("\nA media dos alunos foi: %.2f", media);
    return 0;
}

