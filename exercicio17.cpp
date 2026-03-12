
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    float conta, taxa, valorfinal;
    
    printf("Digite o valor gasto pelo cliente: ");
    scanf("%f", &conta);
    
    taxa = conta * 0.10;
    
    valorfinal = conta + taxa;
    
    printf("\nO valor final acrescido da taxa de serviço é igual a %.2f\n", valorfinal);
    
    return 0;
}
