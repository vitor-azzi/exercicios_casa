
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    int votobranco, votonulo, votovalido;
    
    printf("Digite o número de votos em branco: ");
    scanf("%d", &votobranco);
    
    printf("Digite o número de votos nulos: ");
    scanf("%d", &votonulo);

	printf("Digite o número de votos válidos: ");
    scanf("%d", &votovalido);
    
	int total = votobranco+votonulo+votovalido;
	
	float percentualbranco, percentualnulo, percentualvalido;
	
	percentualbranco = votobranco*100/total;
	percentualnulo = votonulo*100/total;
	percentualvalido = votovalido*100/total;

    
    printf("\nO percentual de votos em branco na eleição foi de %2.f\n", percentualbranco);
    printf("\nO percentual de votos nulos na eleição foi de %2.f\n", percentualnulo);
    printf("\nO percentual de votos válidos na eleição foi de %2.f\n", percentualvalido);

    return 0;
}
