#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char nome[50];
    int idade;
} Pessoa;


void part4_teste1(){
    int *ptr = malloc(sizeof(int));

    if (ptr == NULL) {
        return;
    }

    *ptr = 50;

    printf("Valor: %d\n", *ptr);

    free(ptr);
}

void teste_sizeof(){
    int teste = sizeof(int);

    printf("%d\n", teste);
}




void part4_teste2() {

    Pessoa *p = malloc(sizeof(Pessoa));

    if (p == NULL) {
        return;
    }

    p->idade = 25;

    printf("Idade: %d\n", p->idade);

    free(p);
}


int main() {
    part4_teste1();
    return 0;
}