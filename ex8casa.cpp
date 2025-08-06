#include <stdio.h>
int main(){
	float n1, n2, n3, n4, m;
	printf("--Calculando media--\n");
	printf("\n");
	printf("Nota do 1 bimestre: ");
	scanf("%f", &n1);
	printf("Nota do 2 bimestre: ");
	scanf("%f", &n2);
	printf("Nota do 3 bimestre: ");
	scanf("%f", &n3);
	printf("Nota do 4 bimestre: ");
	scanf("%f", &n4);
	m = (n1 + n2 + n3 + n4) / 4; // Faz o calculo da media
	printf("\n");
	printf("Sua media e: [%.2f]", m);
	return 0;
}
