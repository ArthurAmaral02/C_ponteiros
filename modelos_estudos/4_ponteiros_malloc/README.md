# ponteiros e mallocs

Agora o negocio fica bem diferente pois eramos usar malloc 

temos aqui uma das coisas mais bonitas de C na minha opnião, parecce besteira mas quando entendi isso minha vida mudou ksksksksks

temos a seguinte linha de exeplo para entendermos malloc com structs

``` C
// considere a seguinte struct

typedef struct {
    char nome[50];
    int idade;
    float altura;
} pessoa;


// agora o malloc
int main(){
    // criamos assim um ponteiro p para um tipo agregado(struct) chamado pessoa
    pessoa *p;
    // p não aponta para nenhum endereço, ainda

    // essa linha daq, ela é linda, bora entender ela 
    p = (pessoa *)malloc(sizeof(pessoa));

    return 0;
}
```



<font color="#2DC26B">pessoa * p = (pessoa *)malloc(sizeof(pessoa));</font> para entender essa linha completa precisamos primeiro entender o que o malloc retorna, ja que ele é uma função.


<font color="#2DC26B">malloc:</font> ele é uma função que cria um espaco na memorio, com um certo endereço e depois retorna este endereço como um ponteiro void, assim como vimos antes <font color="#2DC26B">1_ponteiros</font> com o casting <font color="#2DC26B">(void *)</font>
> resumindo o malloc, ele cria um espaço na memoria de um tamanho X e retorna o endereço deste espaço como void

pessoa * p = (pessoa *)<font color="#2DC26B">malloc</font>(sizeof(pessoa));

<font color="#2DC26B">sizeof(pessoa):</font> o sizeof é outra função que retorna o tamanho de algo, no nosso caso entamos trabalhando diretamente com bytes, poranto se tivessimos <font color="#2DC26B">sizeof(int)</font> teriamos 4 bytes

``` C
void teste_sizeof(){
    int teste = sizeof(int);

    printf("%d\n", teste);
}
```

portanto quando passamos uma tipo primitivo ou um tipo agregado ele retorna seu tamanho total em bytes, por isso se fizermos

``` C
int main(){
    pessoa *p;

    p = (pessoa *)malloc(10 * sizeof(pessoa));

    return 0;
}
```
multiplicarmos o retorno do <font color="#2DC26B">sizeof</font> criamos uma especie de vetor deste tipo primitivvo ou aglomerado

pessoa * p = (pessoa *)<font color="#2DC26B">malloc(sizeof(pessoa));</font>

teste <font color="#2DC26B">(pessoa *)</font> é um cast para o um ponteiro do tipo pessoa, para que assim o computador saibar ler corretamente os dados no endereço de memoria apontado pelo ponteiro

<font color="#2DC26B">pessoa * p = (pessoa *)malloc(sizeof(pessoa));</font>
pronto entendemos tudo dessa linha

# exemplos de verdade

``` C
void part4_teste1(){
    int *ptr = malloc(sizeof(int));

    if (ptr == NULL) {
        return;
    }

    *ptr = 50;

    printf("Valor: %d\n", *ptr);

    free(ptr);
}
```

neste caso nos criamos um espaço de memoria de tamanho <font color="#2DC26B">int</font> que ja sabemos ser 4 bytes, basicamente reservou esse espaço, e retornou ele para um ponteiro int ptr

A mais pq vc n fez o cast (int *), pq a linguagem C pura, faz o casting/conversão implicita disso inclusive pelos meus testes faz ate com structs, mas eu aprender fazer o cast explicito então enfim ne fazer oq kekw

continuando

apos o <font color="#2DC26B">int *ptr = malloc(sizeof(int));</font> verificamos se alocação de memoria funcionol corretamente, pois ela pode falhar.

tudo dando certo agora nos temos um ponteiro que aponta para um endereço de memoria porem n tem nenhum valor la, ai agora ele pode ser preenchido com o qualquer valor inteiro, no caso do codigo sendo 50 e tudo ok todo otimo

# agora so um exemplo com struct simples

``` C
void part4_teste2() {

    Pessoa *p = malloc(sizeof(Pessoa));

    if (p == NULL) {
        return;
    }

    p->idade = 25;

    printf("Idade: %d\n", p->idade);

    free(p);
}

```

isso é outra coisa super legal, quando se esta trabalhando com structs e ponteiros é possivel acessar o elementos delas com -> literalmente apontando ksksksksk C é fofo. e como ja vimos antes fazendo assim podemos tanto ler e escrever nesses valores.