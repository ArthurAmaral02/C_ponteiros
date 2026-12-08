#include <stdio.h>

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


int Part2_teste2() {
    int numero = 100;

    int *ptr = &numero;

    int **ptr2 = &ptr;

    printf("%d\n", numero);
    printf("%d\n", *ptr);
    printf("%d\n", **ptr2);
    printf("\n\n");
    **ptr2 = 200;
    printf("%d\n", numero);
    printf("%d\n", *ptr);
    printf("%d\n", **ptr2);

    return 0;
}

int main(){

    Part2_teste2();

    return 0;
}