#include <stdio.h>
int main(){
	float d, r;
	printf("digite o valor em reais para a conversao\n");
	scanf("%f", &r);
	d = r / 2.40; // converte o valor de dolar pora reais
	printf("O valor convertido em dolar e: [%.2f$]", d);
	return 0;
}
