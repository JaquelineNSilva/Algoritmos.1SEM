//Escreva um programa completo que permita a qualquer aluno introduzir, pelo teclado, uma sequência arbitrária de notas 
//(válidas no intervalo de 10 a 20) e que mostre na tela, como resultado, a correspondente média aritmética. 
//O número de notas com que o aluno pretenda efetuar o cálculo não será fornecido ao programa, 
//o qual terminará quando for introduzido um valor que não seja válido como nota de aprovação.
#include <stdio.h>
int main() {
    float nota, soma = 0;
    int contador = 0;
    do {
        printf("Digite as notas (entre 10 e 20):\n");
        scanf("%f", &nota);
        if (nota >= 10 && nota <= 20) {
            soma += nota;
            contador++;
        }
    } while (nota >= 10 && nota <= 20);
    if (contador > 0) {
        float media = soma / contador;
        printf("Media aritmetica das notas: %.2f\n", media);
    } else {
        printf("Nenhuma nota valida foi inserida.\n");
    }
    return 0;
}
