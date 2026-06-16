#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-22. Par ou Impar                         *\n");
    printf("*********************************************************\n\n");
    int num;
    scanf("%d", &num);
    if (num % 2 == 0) {
        printf("Par\n");
    } else {
        printf("Impar\n");
    }
    return 0;
}