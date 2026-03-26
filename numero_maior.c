//Leia dois números e informe qual é o maior (ou se são iguais).
#include <stdio.h>
int main () {
    float num1, num2;
    printf ("Digite dois numeros:\n");
    scanf ("%f%f", &num1, &num2);
    if (num1 > num2) {
        printf ("\n%.2f e o maior dos dois numeros.\n", num1);
    }
    else if (num2 > num1) {
        printf ("\n%.2f e o maior dos dois numeros.\n", num2);
    }
    else {
        printf ("\nOs dois numeros sao iguais.\n");
    }
    return 0;
}