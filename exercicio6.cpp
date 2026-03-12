
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    float num,terca;
    
    printf("Digite um número: ");
    scanf("%f", &num);
    
    terca = num/3;
	
	printf("\nA terça parte de %.2f \n é: %.2f\n", num, terca);

    return 0;
    
}

