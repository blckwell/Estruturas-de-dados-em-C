#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

typedef struct {
    int peso;
    int altura;
} Dados;

#define AlturaMaxima 200 

int main () {

    setlocale(LC_ALL, "Portuguese");

    Dados *pessoa1 = (Dados *) malloc(sizeof(Dados));
    pessoa1->peso = 80;
    pessoa1->altura = 185;

    if(pessoa1->altura > AlturaMaxima) {
        printf("Altura acima da máxima.\n");
    } else {
        printf("Altura abaixo da máxima.");
    }

    return 0;
}