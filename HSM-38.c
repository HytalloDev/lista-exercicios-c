#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-38. Senha Correta WHILE                  *\n");
    printf("*********************************************************\n\n");
    int senha;
    scanf("%d", &senha);
    while (senha != 1234) {
        scanf("%d", &senha);
    }
    printf("Autorizado\n");
    return 0;
}