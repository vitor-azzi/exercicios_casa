
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    int num1,num2,result;
    
    num1 = 28;
    num2 = 43;
	result = num1 * num2;
	
	printf("\nResultado é: %d\n", result);

    return 0;
    
}

