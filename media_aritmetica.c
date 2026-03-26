//Peça as 3 notas do aluno ao usuário e calcule a média aritmética.
#include <stdio.h>
int main () {
    float nota1, nota2, nota3, media;
    printf ("Digite as 3 notas do aluno:\n");
    scanf ("%f%f%f", &nota1, &nota2, &nota3);
    media = (nota1 + nota2 + nota3) / 3;
    printf ("\nA media do aluno foi: %.2f", media);
    return 0;
}