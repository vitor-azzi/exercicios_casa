
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    float base,altura,perimetro, area;
    
    printf("Digite a base do Retângulo: ");
    scanf("%f", &base);
    
    printf("Digite a altura do Retângulo: ");
    scanf("%f", &altura);
    
    perimetro = (base+altura)*2;
    area = base*altura;
	
	printf("\nO perímetro desse retângulo é: %.2f \n A área do retângulo é: %.2f", perimetro,area);

    return 0;
    
}

