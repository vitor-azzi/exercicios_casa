
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    float base,altura,area;
    
    printf("Digite a base do Retângulo: ");
    scanf("%f", &base);
    
    printf("Digite a altura do Retângulo: ");
    scanf("%f", &altura);
    
    area = base*altura/2;
	
	printf("\nA área do Triângulo é: %.2f", area);

    return 0;
    
}

