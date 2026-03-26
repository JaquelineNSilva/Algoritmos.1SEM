//Leia duas notas de um aluno, calcule a média e informe se ele foi:
//Aprovado (média ≥ 6) e Reprovado (média < 6).
#include <stdio.h>
int main () {
    float nota1, nota2, media;
    printf ("Digite as duas notas do aluno:\n");
    scanf ("%f%f", &nota1, &nota2);
    media = (nota1 + nota2) / 2;
    if (media >= 6) {
        printf ("O aluno esta aprovado.");
    }
    else {
        printf ("O aluno foi reprovado.");
    }
    return 0;
}