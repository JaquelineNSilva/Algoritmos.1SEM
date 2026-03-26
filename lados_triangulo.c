//Dados os valores A, B, C, verificar se eles podem ser um triangulo.
//Se for, verifique se é um triângulo escaleno, equilátero ou isóscele, considerando os seguintes conceitos:
//O comprimento de cada lado de um triangulo é menor do que a soma dos outros dois lados;
//Equilátero = triângulo com três lados iguais; isosceles = triângulo que tem o comprimento de dois lados iguais. 
//Escaleno = triângulo que tem os três lados diferentes.
#include <stdio.h>
int main () {
    float a, b, c;
    printf ("\nDigite o comprimento de cada lado do triangulo:\n");
    scanf ("%f%f%f", &a, &b, &c);
    if (a < b + c && b < a + c && c < a + b) {
        printf ("Os valores digitados formam um triangulo.\n");
        if (a == b && b == c) {
            printf ("\nEsse eh um triangulo Equilatero, com todos os lados iguais.\n");
        }
        else if (a == b || a == c || b == c) {
            printf ("\nEsse eh um triangulo Isosceles, com somente dois lados iguais.\n");
        }
        else if (a != b != c) {
            printf ("\nEsse eh um triangulo Escaleno, onde todos os lados sao diferentes.\n");
        }
    }
    else {
        printf ("\nEsses valores nao formam um triangulo. Tente novamente.\n");
    }    
    return 0;
}