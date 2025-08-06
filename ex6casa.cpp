#include <stdio.h>
#include <math.h>
int main(){
	float a, r, c;
	printf("--Comprimento e area do circulo--\n");
	printf("\n");
	printf("Entre com o valor do raio: ");
	scanf("%f", &r);
	a = M_PI * pow(r,2); // Faz o calculo da area
	c = 2 * M_PI * r; // Faz o calculo do comprimento
	printf("\n");
	printf("Area do circulo: [%.2f]\n", a);
	printf("Comprimento do circulo: [%.2f]", c);
	return 0;
}
