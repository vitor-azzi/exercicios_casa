
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    float salario, reajuste, novosalario;
    
    printf("Digite o valor do seu salario: ");
    scanf("%f", &salario);
    
    printf("\nDigite o percentual de reajuste: ");
    scanf("%f", &reajuste);
    
    
    novosalario = salario + (salario * (reajuste/100));
    
    printf("\nO novo salário é igual a %.2f\n", novosalario);

    return 0;
}
