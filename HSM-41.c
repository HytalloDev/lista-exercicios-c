#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-41. Primo WHILE                          *\n");
    printf("*********************************************************\n\n");
    int num, divisores = 0, i = 1;
    scanf("%d", &num);
    while (i <= num) {
        if (num % i == 0) {
            divisores++;
        }
        i++;
    }
    if (divisores == 2) {
        printf("Primo\n");
    } else {
        printf("Nao primo\n");
    }
    return 0;
}