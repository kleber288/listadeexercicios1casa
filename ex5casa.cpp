#include <stdio.h>
#include <math.h>
int main(){
	float p, h, imc;
	printf("--Calculando o IMC--\n");
	printf("\n");
	printf("Peso em kg: ");
	scanf("%f", &p);
	printf("Altura em metros: ");
	scanf("%f", &h);
	imc = p / pow(h,2); // Faz o calculo do IMC
	printf("\n");
	printf("O seu IMC e: [%.2f]\n", imc);
	return 0;
}
