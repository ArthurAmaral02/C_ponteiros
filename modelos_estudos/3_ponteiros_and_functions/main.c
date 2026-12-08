#include <stdio.h>

void alterar_p(int *numero) {
    *numero = 100;
}

void alterar(int numero) {
    numero = 100;
}


int part3_teste1() {
    int valor = 10;

    alterar(valor);

    printf("%d\n", valor);

    alterar_p(&valor);

    printf("%d\n", valor);
    
    return 0;
}






int main(){
    part3_teste1();
    return 0;
}