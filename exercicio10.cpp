
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    float n1,n2,media;
    
    printf("Digite a primeira nota: ");
    scanf("%f", &n1);
    
    printf("Digite a segunda nota: ");
    scanf("%f", &n2);
    
    media = (n1+n2)/2;
	
	printf("\nA média é igual a: %.2f", media);

    return 0;
    
}

