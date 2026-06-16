#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-28. Soma ate 100 FOR                     *\n");
    printf("*********************************************************\n\n");
    int soma = 0;
    for (int i = 1; i <= 100; i++) {
        soma += i;
    }
    printf("%d\n", soma);
    return 0;
}