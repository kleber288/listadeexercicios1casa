#include <stdio.h>
int main(){
	int a, b, c;
	printf("--Trocando Valores--\n");
	printf("\n");
	printf("Entre com o valor de A: ");
	scanf("%d", &a);
	printf("Entre com o valor de B: ");
	scanf("%d", &b);
	c = b;
	b = a; // Faz a inversão dos valores
	a = c;
	printf("\n");
	printf("--Valores trocados--\n");
	printf("\n");
	printf("Valor de A: [%d]\n", a);
	printf("Valor de B: [%d]\n", b);
	return 0;
}
