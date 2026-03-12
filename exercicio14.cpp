
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    float fahr, celsius;
    
    printf("Digite a temperatura em Fahrenheit: ");
    scanf("%f", &fahr);
    

    celsius = (fahr-32)/9*5;
    
    printf("\nA temperatura em Celsius é igual a %.2f\n", celsius);

    return 0;
}
