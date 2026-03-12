
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    int num1,num2,num3,media;
    
    num1 = 8;
    num2 = 9;
    num3 = 7;
    
	media = (num1 + num2+ num3)/3;
	
	printf("\nResultado é: %d\n", media);

    return 0;
    
}

