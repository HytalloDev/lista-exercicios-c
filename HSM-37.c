#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-37. Soma ate Zero WHILE                  *\n");
    printf("*********************************************************\n\n");
    int num, soma = 0;
    scanf("%d", &num);
    while (num != 0) {
        soma += num;
        scanf("%d", &num);
    }
    printf("%d\n", soma);
    return 0;
}