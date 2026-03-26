//Desenvolver um programa para calcular o valor de S.
#include <stdio.h>
int main () {
    int N;
    float S = 0.0;
    printf("Digite o valor de N: ");
    scanf("%d", &N);
    if (N <= 0) {
        printf("N deve ser maior que zero.\n");
    }
    for (int i = 1; i <= N; i++) {
        S += (float)i / (N - i + 1);
    }
    printf("O valor de S e: %.2f\n", S);

    return 0;
}
