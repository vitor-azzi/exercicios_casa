
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    float saldo,reajuste,resultado;
    
    printf("Digite o seu saldo: ");
    scanf("%f", &saldo);
    
    reajuste = saldo * 8/100;
    resultado = reajuste + saldo;
	
	printf("\nO saldo %.2f acrescentado de %.2f \n é igual: %.2f", saldo, reajuste, resultado);

    return 0;
    
}

