#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-24. Pode Votar                           *\n");
    printf("*********************************************************\n\n");
    int idade;
    scanf("%d", &idade);
    if (idade >= 16) {
        printf("Pode votar\n");
    } else {
        printf("Nao pode votar\n");
    }
    return 0;
}