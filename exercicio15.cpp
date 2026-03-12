
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    float fahr, celsius;
    
    printf("Digite a temperatura em Celsius: ");
    scanf("%f", &celsius);

    fahr = celsius * 9 / 5 + 32;
    
    
    
    printf("\nA temperatura em Fahrenheit é igual a: %.2f\n", fahr);

    return 0;
}
