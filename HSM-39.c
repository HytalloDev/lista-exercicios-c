#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-39. Positivo WHILE                       *\n");
    printf("*********************************************************\n\n");
    int num;
    scanf("%d", &num);
    while (num <= 0) {
        scanf("%d", &num);
    }
    printf("%d\n", num);
    return 0;
}