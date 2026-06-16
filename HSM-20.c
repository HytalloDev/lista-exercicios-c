#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-20. Ano Bissexto                         *\n");
    printf("*********************************************************\n\n");
    int ano;
    scanf("%d", &ano);
    if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)) {
        printf("Bissexto\n");
    } else {
        printf("Nao bissexto\n");
    }
    return 0;
}