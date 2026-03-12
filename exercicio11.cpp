
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    float valorhora, desconto, liquido, bruto;
    int aulas;
    
    printf("Digite o valor hora das aulas: ");
    scanf("%f", &valorhora);
    
    printf("\nDigite a quantidade de aulas dadas: ");
    scanf("%d", &aulas);
    
    printf("\nDigite o percentual de desconto do INSS (sem %%): ");
    scanf("%f", &desconto);
    
    bruto = valorhora * aulas;
    liquido = bruto - (bruto * desconto / 100);
    
    printf("\nO salário líquido é: %.2f\n", liquido);

    return 0;
}
