# ponteiros e funções

temos o seguinte codigo

``` C
void alterar_p(int *numero) {
    *numero = 100;
}

void alterar(int numero) {
    numero = 100;
}


int main() {
    int valor = 10;

    alterar(valor);

    printf("%d\n", valor);

    alterar_p(&valor);

    printf("%d\n", valor);
    
    return 0;
}
```

o grande ponto entre alterar_p e sem _p é que uma usa ponteiros e outra não, isso permite criar funções funções que alteram os valores dentro de outras funções, pois ela meche diretamente com o endereço de memoria não com uma variavel stackdinmica.