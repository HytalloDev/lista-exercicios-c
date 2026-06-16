#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-42. Impares WHILE                        *\n");
    printf("*********************************************************\n\n");
    int num, i = 1, impares = 0;
    while (i <= 10) {
        scanf("%d", &num);
        if (num % 2 != 0) {
            impares++;
        }
        i++;
    }
    printf("%d\n", impares);
    return 0;
}