//Calcular e mostrar a tabuada de 1 ao 10, do 0 ao 10.
#include <stdio.h>
int main () {
   int n, i;
   for (n=1; n <=10; n++) {
    printf ("\nTabuada do %d\n", n);
        for (i=1; i<=10; i++) {
            printf ("\n%d x %d = %d\n", n, i, n*i);
        }
   }
    return 0;
}