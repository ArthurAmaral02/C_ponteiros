# Apontamento de memoria e casting de variaveis
## Par1_teste1

``` C
#include <stdio.h>

// declaração de uma função teste 1
int teste1() {
    int idade = 25;
    // declaração de uma variavel com valor = 25

    printf("Valor: %d\n", idade);

    // pegando endereço do desta variavel atravez de casting para um ponteiro void
    printf("Endereco: %p\n", (void*)&idade);

    return 0;
}

```

explicando a linha do codigo <font color="#2DC26B">printf("Endereco: %p\n", (void*)&idade);</font> ele pega a variavel <font color="#2DC26B">idade</font> utiliza o operador <font color="#2DC26B">&</font> para pegar o endereço de memoria. Porém endereço de memoria não pode ser salvo de qualquer forma, por isso convertemos para um ponteiro void atravez de <font color="#2DC26B">(void *)</font>

protanto <font color="#2DC26B">(void*)&idade)</font> é um ponteiro void que aponta para o endereço de memoria da variavel <font color="#2DC26B">idade</font>

saida do codigo acima
``` bash
root@9357dbd4bd82:/workspaces/sofia/modelos_estudos/1_ponteiros# gcc main.c -o 1_teste.exe
root@9357dbd4bd82:/workspaces/sofia/modelos_estudos/1_ponteiros# ./1_teste.exe 
Valor: 25
Endereco: 0x7fff8f7d3a0c
```

----
## Parte1_teste2

``` C
int Part1_teste2(){
    int idade = 25;
//  criando um ponteiro generico que aponta para o endereço de memoria da variavel  idade
    void *generico = &idade; 
    printf("Endereco: \n%p\n", (void*)&idade);
// printando este endereço

// convertendo este ponteiro void para um ponteiro int
    int *p = (int*)generico;

// printando o valor inteiro armazenado no endereço do ponteiro p
    printf("\n%d\n", *p);

    return 0;
}

```

Saida

``` bash
root@9357dbd4bd82:/workspaces/sofia/modelos_estudos/1_ponteiros# ./1_teste.exe 
Endereco: 
0x7fff8d4f33bc

25
root@9357dbd4bd82:/workspaces/sofia/modelos_estudos/1_ponteiros# 
```

Perceba ainda que na linha <font color="#2DC26B">int *p = (int * )generico;</font> nos não usamos o operador <font color="#2DC26B">&</font> pois justamente a definição de um ponteiro é que é um tipo de variavel que armazena o endereço de memoria de outra variavel, portanto ele ja é o endereço de memoria.

---
## Part1_teste3

``` C
int *ptr_int;
float *ptr_float;
char *ptr_char;
double *ptr_double;
```
Basicamente os tipos são importantes pois informão ao compilador como tratar a informação que ele encontrara dentro do endereço informado pelo ponteiro

``` C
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

```

saida

``` bash
root@9357dbd4bd82:/workspaces/sofia/modelos_estudos/1_ponteiros# ./1_teste.exe 
10
1.75
A
root@9357dbd4bd82:/workspaces/sofia/modelos_estudos/1_ponteiros# 
```
---
## Part1_teste4

``` C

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

```

saida

``` bash
root@9357dbd4bd82:/workspaces/sofia/modelos_estudos/1_ponteiros# ./1_teste.exe 
10
0x7ffe6ff52f94
20
0x7ffe6ff52f90


 MUDANDO AGORA O VALOR APONTADO POR UM PONTEIRO
200
0x7ffe6ff52f90

 printando variavel
200
root@9357dbd4bd82:/workspaces/sofia/modelos_estudos/1_ponteiros# 
```

com este teste podemos ver que podemos mudar o endereço para onde o ponteiro aponta e portanto, se mudamos a variavel mudamos também o endereço, porem podemos mudar o valor de uma varivel sem mudar seu endereço e como podemos ver no teste também, ao mudar o valor delo ponteiro, isso também muda o valor da variavel