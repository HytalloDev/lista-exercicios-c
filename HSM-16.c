#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-16. Multiplo de 3 e/ou 5                 *\n");
    printf("*********************************************************\n\n");
    int pedido;
    scanf("%d", &pedido);
    if (pedido % 3 == 0 && pedido % 5 == 0) {
        printf("Ganha refrigerante e sobremesa\n");
    } else if (pedido % 3 == 0) {
        printf("Ganha refrigerante\n");
    } else if (pedido % 5 == 0) {
        printf("Ganha sobremesa\n");
    }
    return 0;
}