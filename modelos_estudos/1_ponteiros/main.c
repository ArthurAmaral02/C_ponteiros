#include <stdio.h>

// teste para ver ponteiros apontando para uma variavel
int Part1_teste1() {
    int idade = 25;

    printf("Valor: %d\n", idade);
    printf("Endereco: %p\n", (void*)&idade);

    return 0;
}

// teste para ver ponteiros apontando para 
int Part1_teste2(){
    int idade = 25;

    void *generico = &idade;
    printf("Endereco: \n%p\n", (void*)&idade);
    int *p = (int*)generico;

    printf("\n%d\n", *p);

    return 0;
}

// teste para ver tipos de ponteiros

int Part1_teste3() {
    int numero = 10;
    float altura = 1.75;
    char letra = 'A';

    int *p1 = &numero;
    float *p2 = &altura;
    char *p3 = &letra;

    printf("%d\n", *p1);
    printf("%.2f\n", *p2);
    printf("%c\n", *p3);

    return 0;
}


int Part1_teste4() {
    int a = 10;
    int b = 20;

    int *ptr = &a;

    printf("%d\n", *ptr);
    printf("%p\n", (void *)ptr);

    ptr = &b;

    printf("%d\n", *ptr);
    printf("%p\n", (void *)ptr);

    printf("\n\n MUDANDO AGORA O VALOR APONTADO POR UM PONTEIRO");
    *ptr = 200;
    printf("\n%d\n", *ptr);
    printf("%p\n", (void *)ptr);

    printf("\n printando variavel");
    printf("\n%d\n", b);
    return 0;
}

int main(){

    Part1_teste4();
    
    return 0;
}