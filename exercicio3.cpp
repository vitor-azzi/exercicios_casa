
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    int num;
    
    printf("Digite um número: ");
    scanf("%d", &num);
   
	
	printf("\nO número é: %d\n", num);

    return 0;
    
}

