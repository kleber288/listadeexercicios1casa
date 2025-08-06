#include <stdio.h>
#include <math.h>
int main(){
	float r, a, v;
	printf("--Area e volume da esfera--\n");
	printf("\n");
	printf("Valor do raio: ");
	scanf("%f", &r);
	v = (4.0/3.0) * M_PI * pow(r,3); // Faz o calculo do volume
	a = 4 * M_PI * pow(r,2); // Faz o calculo da area
	printf("\n");
	printf("Volume da esfera: [%.2f]\n", v);
	printf("Area da esfera: [%.2f]", a);
	return 0;
}
