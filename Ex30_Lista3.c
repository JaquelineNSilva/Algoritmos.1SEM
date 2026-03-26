//Faça programas para calcular as seguintes sequências: 
//1 +2+3+4+5+ +n
//1 2+3 4+5+ +(2n 1)
//1 +3+5+7+ +(2n 1)
#include <stdio.h>
int main() {
    int i, n, calculo, soma = 0;
    printf("Digite o valor de n: ");
    scanf("%d", &n);
    calculo = 2 * n - 1;
    for (i = 1; i <= calculo; i++) {
        soma += i;
    }
    printf("Soma de 1 ate %d = %d\n", calculo, soma);
    return 0;
}


#include <stdio.h>
int main() {
    int i, n, calculo, soma = 0;
    printf("Digite o valor de n: ");
    scanf("%d", &n);
    calculo = 2 * n - 1
    for (i = 1; i <= calculo; i += 2) {
        soma += i;
    }
    printf("Soma dos ímpares de 1 até %d = %d\n", calculo, soma);
    return 0;
}

