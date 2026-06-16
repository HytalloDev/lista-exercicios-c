#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-14. Tipo de Triangulo                    *\n");
    printf("*********************************************************\n\n");
    float l1, l2, l3;
    scanf("%f %f %f", &l1, &l2, &l3);
    if (l1 == l2 && l2 == l3) {
        printf("Equilatero\n");
    } else if (l1 == l2 || l1 == l3 || l2 == l3) {
        printf("Isosceles\n");
    } else {
        printf("Escaleno\n");
    }
    return 0;
}