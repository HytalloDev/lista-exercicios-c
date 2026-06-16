#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-17. Sensor Montanha-Russa                *\n");
    printf("*********************************************************\n\n");
    int altura;
    scanf("%d", &altura);
    if (altura >= 140) {
        printf("Luz verde - liberado\n");
    } else {
        printf("Luz vermelha - barrado\n");
    }
    return 0;
}