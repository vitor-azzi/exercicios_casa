
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    int num,anterior,posterior;
    
    printf("Digite um número: ");
    scanf("%d", &num);
   
   	anterior = num - 1;
 	posterior = num + 1;
	
	printf("\nO número é: %d\n", num);
	printf("\nO número anterior é: %d\n", anterior);
	printf("\nO número superior é: %d\n", posterior);

    return 0;
    
}

