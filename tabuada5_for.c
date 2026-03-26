//Mostre a tabuada do 5 (de 1 a 10).
#include <stdio.h>
int main () {
    int i, tab = 5;
    printf ("\nTabuada do 5:\n");
    for (i=0; i<=10; i++) {
        printf ("\n%d x %d = %d", tab, i, tab*i);
    }
    return 0;
}