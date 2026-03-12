
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    float salario, quantidadesalarios;
    
    printf("Digite o valor do seu salario: ");
    scanf("%f", &salario);
    
    quantidadesalarios = salario / 1621;
    
    printf("\nVocê ganha %.2f salarios minimos\n", quantidadesalarios);

    return 0;
}

