#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-34. Primo FOR                            *\n");
    printf("*********************************************************\n\n");
    int num, divisores = 0;
    scanf("%d", &num);
    for (int i = 1; i <= num; i++) {
        if (num % i == 0) {
            divisores++;
        }
    }
    if (divisores == 2) {
        printf("Primo\n");
    } else {
        printf("Nao primo\n");
    }
    return 0;
}