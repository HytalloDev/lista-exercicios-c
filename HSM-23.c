#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-23. Maior de Dois                        *\n");
    printf("*********************************************************\n\n");
    float a, b;
    scanf("%f %f", &a, &b);
    if (a > b) {
        printf("%f\n", a);
    } else if (b > a) {
        printf("%f\n", b);
    } else {
        printf("Iguais\n");
    }
    return 0;
}