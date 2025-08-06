#include <stdio.h>
int main(){
    float n1, n2, m, a;
    printf("--Calculando a media do semestre--\n");
    printf("\n");
    printf("Nota da 1 avaliaçao: ");
    scanf("%f", &n1);
    printf("Nota da 2 avaliaçao: ");
    scanf("%f", &n2);
    printf("Nota das atividades: ");
    scanf("%f", &a);
    m = ((n1 * 4) + (n2 * 4) + (a * 2)) / 10;
    printf("\n");
    printf("A media do semestre e: [%.2f]", m);
    return 0;
}