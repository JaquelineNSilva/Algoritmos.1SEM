//Crie um vetor com 6 posições. Peça ao usuário para digitar 6 notas (valores float). 
//Depois calcule e exiba a média das notas.

//Sem for 
#include <stdio.h>
int main () {
    float nota [6], media;
    printf ("\nDigite as 6 notas do aluno:\n");
    scanf ("%f%f%f%f%f%f", &nota[0], &nota[1], &nota[2], &nota[3], &nota[4], &nota[5]);
    media = (nota[0] + nota[1] + nota[2] + nota[3] + nota[4] + nota[5]) / 6;
    printf ("\nA media do aluno foi: %.2f", media);
    return 0;
}


//Com for
#include <stdio.h>
int main () {
    int i;
    float notas [6], soma=0, media=0;
    printf ("\nDigite as 6 notas do aluno:\n");
    for (i=0; i<=5; i++) {
        scanf ("%f", &notas[i]);
        soma += notas [i];
    }
    media = soma / 6;
    printf ("\nA media do aluno foi: %.2f", media);
    return 0;
}