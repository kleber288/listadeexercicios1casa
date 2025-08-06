#include <stdio.h>
int main(){
	float t, km, vm;
	printf("--Calculando a velcidade media--\n");
	printf("\n");
	printf("Distancia percorrida em km: ");
	scanf("%f", &km);
	printf("Tempo total em horas: ");
	scanf("%f", &t);
	vm = km / t; // Faz o calculo da velocidade media
	printf("\n");
	printf("Sua velocidade media e de: %.2fkm/h", vm);
	return 0;
}
