#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
#include<string.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-18. Login Simples                        *\n");
    printf("*********************************************************\n\n");
    char usuario[50], senha[50];
    scanf("%s %s", usuario, senha);
    if (strcmp(usuario, "aluno") == 0 && strcmp(senha, "1234") == 0) {
        printf("Acesso permitido\n");
    } else {
        printf("Acesso negado\n");
    }
    return 0;
}