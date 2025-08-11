#include <stdio.h>

int main(){
    int idade;
    float altura;
    char opcao;
    char nome [20];

    printf("Digite a sua idade: ");
    scanf("%d", &idade);
    printf("A idade é: %d\n", idade);

    printf("Digite a sua altura: ");
    scanf("%f", &altura);
    printf("A altura é: %f\n", altura);

    printf("Digite a opção: ");
    scanf(" %c", &opcao);
    printf("O nome é: %c\n", opcao);

    /*
    printf("A idade do %s é: %d\n", nome, idade);
    printf("A altura é: %.2f\n", altura);
    printf("A opção é: %c\n", opcao);

    
    */

}