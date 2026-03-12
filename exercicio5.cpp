
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    int num,num2,soma;
    
    printf("Digite um número: ");
    scanf("%d", &num);
    
    printf("\nDigite outro número: ");
    scanf("%d", &num2);
   
   	soma = num+num2;
	
	printf("\nA soma de %d mais %d é: \n\n %d\n", num, num2, soma);

    return 0;
    
}

