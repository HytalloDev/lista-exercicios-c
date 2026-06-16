#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-40. Tabuada WHILE                        *\n");
    printf("*********************************************************\n\n");
    int num, i = 1;
    scanf("%d", &num);
    while (i <= 10) {
        printf("%d x %d = %d\n", num, i, num * i);
        i++;
    }
    return 0;
}