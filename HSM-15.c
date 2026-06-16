#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main() {
    printf("\n*********************************************************\n");
    printf("* Aluno: HYTALLO SOUSA MODESTO - RA 0026972             *\n");
    printf("* Programa HSM-15. Caixas no Caminhao                   *\n");
    printf("*********************************************************\n\n");
    float h, c, l, hc, cc, lc;
    scanf("%f %f %f", &h, &c, &l);
    scanf("%f %f %f", &hc, &cc, &lc);
    int caixas = (int)(h / hc) * (int)(c / cc) * (int)(l / lc);
    printf("%d\n", caixas);
    return 0;
}