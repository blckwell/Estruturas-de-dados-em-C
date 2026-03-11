#include <stdio.h>
#include <locale.h>

int main () {

    setlocale(LC_ALL, "Portuguese");

    int x = 25;

    printf("Valor inicial de x: %d\n", x);
    
    int *y = &x;
    *y = 30;

    printf("Valor atual de x: %d\n", x);

    return 0;
}