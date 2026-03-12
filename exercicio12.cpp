
#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL,"");
    
    float tempo, valor, taxa, prestacao;
    
    printf("Digite o valor da prestacao comum sem estar em atraso: ");
    scanf("%f", &valor);
    
    printf("\nDigite quantos dias que a prestação está em atraso: ");
    scanf("%f", &tempo);
    
    printf("\nDigite o percentual da taxa (sem porcentagem): ");
    scanf("%f", &taxa);
    
    prestacao = valor + (valor * (taxa/100) * tempo);
    
    printf("\nO valor da prestacao em atraso é %.2f\n", prestacao);

    return 0;
}
