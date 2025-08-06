#include <stdio.h>
int main(){
	float a, b, A, P;
	printf("--Digites os valores dos lados do retangulo--\n");
	printf("\n");
	printf("Lado A: ");
	scanf("%f", &a);
	printf("Lado B: ");
	scanf("%f", &b);
	A = a * b; // Faz o calculo da area
	P = 2 * a + 2 * b; // Faz o calculo do perimetro
	printf("\n");
	printf("--Resultados--\n");
	printf("\n");
	printf("Area do retangulo: [%.2f]\n", A);
	printf("Perimetro do retangulo: [%.2f]\n", P);
	return 0;
}
