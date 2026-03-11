#include <stdio.h>
#include <locale.h>

#define ALTURAMAXIMA 200

typedef struct {
    int peso;
    int altura;
} Dados;

int main () {

    setlocale(LC_ALL, "Portuguese");

    Dados pessoa;

    printf("Bom dia/ Boa tarde/ Boa noite!\nPor favor, informe seu peso:\n");
    scanf("%d", &pessoa.peso);
    setbuf(stdin, NULL);

    printf("Informe seu altura:\n");
    scanf("%d", &pessoa.altura);

    if(pessoa.altura > ALTURAMAXIMA) {
        printf("Altura acima da máxima.\n");
    } else {
        printf("Altura abaixo da máxima.");
    }

    return 0;
}