#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-19. Ordem Crescente                      *\n");
    printf("*********************************************************\n\n");
    int a, b, c, temp;
    scanf("%d %d %d", &a, &b, &c);
    if (a > b) { temp = a; a = b; b = temp; }
    if (a > c) { temp = a; a = c; c = temp; }
    if (b > c) { temp = b; b = c; c = temp; }
    printf("%d %d %d\n", a, b, c);
    return 0;
}