#include <stdio.h>
int main(){
	float d, r;
	printf("digite o valor em dolar para a conversao\n");
	scanf("%f", &d);
	r =  d * 2.40; // converte o valor de reais para dolar
	printf("O valor convertido em reais e: [%.2fR$]", r);
	return 0;
}
