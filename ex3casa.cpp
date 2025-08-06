#include <stdio.h>
int main(){
	float ap, lp, aa, la, AP, AA, an;
	printf("--entre abaixo com as seguintes informaçoes:--\n");
	printf("\n");
	printf("Altura da parede: ");
	scanf("%f", &ap);
	printf("Largura da parede: ");
	scanf("%f", &lp);
	printf("Altura do azulejo: ");
	scanf("%f", &aa);
	printf("Largura do azulejo: ");
	scanf("%f", &la);
	AP = ap * lp; // area da parede 
	AA = aa * la; // area do azulejo
	an = AP / AA; // azulejos necessarios
	printf("A quantidade de azulejos necessarios e: [%.2f]", an);
	return 0;
}
