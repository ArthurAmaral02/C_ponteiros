# Aritimetica de ponteiros
``` C

int Part2_teste1() {
    int numeros[] = {10, 20, 30, 40};

    int *ptr = numeros;

    printf("%d\n", numeros[0]);
    printf("%d\n", *ptr);

    printf("%d\n", numeros[1]);
    printf("%d\n", *(ptr + 1));

    printf("\n\n");
    int i = 0;
    while(i < 4){
        printf("%d\n", numeros[i]);
        printf("%d\n", *(ptr + i));

        i++;
    }

    printf("\n\n");
    i = 0;
    while(i < 4){
        printf("%d\n", numeros[i]);
        printf("%p\n", (void *)(ptr + i));

        i++;
    }

    return 0;
}
```

Agora vendo aritimetica de ponteiros acontece algumas coisas bemintressantes, por exemplo, perceba que não usamos o operador <font color="#2DC26B">&</font> para pegar o endereço de memoria do vetor, isso ocorre pois em C vc tanto passar o nome tanto passar o endereço diretamente assim <font color="#2DC26B">int *ptr = &numeros[0];</font> é a mesma coisa de receber o endereço da primeira casa do vetor.

saida

``` bash
root@9357dbd4bd82:/workspaces/sofia/modelos_estudos/2_ponteiros# ./1_teste.exe 
10
10
20
20


10
10
20
20
30
30
40
40


10
0x7ffe54853b30
20
0x7ffe54853b34
30
0x7ffe54853b38
40
0x7ffe54853b3c
root@9357dbd4bd82:/workspaces/sofia/modelos_estudos/2_ponteiros# 
```

podemos algumas coisa bem interessantes com esses logs, uma delas é o funcionamento da aritimetica de ponteiros com o array, podemos perceber ele na vdd funciona como varias caixinhas enfileiradas em sequencia, cada uma contendo 4 bytes, e portanto sempre que somamos 1 ele soma mais 4 bytes ao endereço anterior sainda assim de <font color="#2DC26B">0x7ffe54853b30</font> no elemento 0 e indo apra <font color="#2DC26B">0x7ffe54853b34</font> no elemento dois exatamente 4 bytes a mais que o anterior.

o endereço de memoria esta em hexadecimal acho eu

--- 
pontos importantes a serem mencionados

o operador * é chamado de desrefenciação e se vc perceber bem, quando nos usamos o valor bruto sem o * exemplo: <font color="#2DC26B">int * prt</font> quando nos usamos <font color="#2DC26B">*(ptr + 1)</font> nos fazemos a opreção diretamente no endereço de memoria e depois desreferenciamos para acessar o dado de verdade.

---

## Part2_teste2

podemos ainda ter coisas como ponteiros para ponteiros

``` C
int Part2_teste2() {
    int numero = 100;

    int *ptr = &numero;

    int **ptr2 = &ptr;

    printf("%d\n", numero);
    printf("%d\n", *ptr);
    printf("%d\n", **ptr2);

    return 0;
}
```

saida

``` bash
root@9357dbd4bd82:/workspaces/sofia/modelos_estudos/2_ponteiros# ./1_teste.exe 
100
100
100
root@9357dbd4bd82:/workspaces/sofia/modelos_estudos/2_ponteiros# 

```

basicamente é um ponteiro que aponta para outro ponteiro

imagem muito foda dos varios homens aranhas se apontanddo ksksksks