#include <stdio.h>
#include <string.h>

int main (){
//Declaracao de variaveis da carta1
    int populacao1, pontos1;
    float area1, pib1;
    char estado1[5], codigocarta1[5], cidade1[25];

/*Declaracao de variaveis da carta2
    int populacao2, pontos2;
    float area2, pib2;
    char estado2[2], codigocarta2[2], cidade2[15];
*/

//As variaveis estao direnciadas pelo numeral do fim, 1 para carta e 2 para carta 2



    printf("Inicie os dados da carta 1. \n");
    printf("Digite a letra referente ao estado da carta 1. \n");
    scanf("%s", estado1);

    printf("Digite o codigo referente a carta 1. \n");
    scanf("%s", codigocarta1);

    printf("Digite no nome da cidade. \n");
    scanf("%[^\n]", cidade1);// Lê espaços até a próxima linha

    printf("Digite o numero da populacao. \n");
    scanf("%d", &populacao1);

    printf("Digite a area da cidade. \n");
    scanf("%f", &area1);

    printf("Digite o PIB da cidade. \n");
    scanf("%f", &pib1);

    printf("Digite o numero de pontos turisticos. \n");
    scanf("%d", &pontos1);

//
    printf("Carta 1:\n");

    printf("Estado: %s\n", &estado1);

    printf("Codigo: %s%s\n", &estado1, &codigocarta1);//foi necessario colocar 2 %s para ler os dois char.
    
    printf("Nome da Cidade: %s\n", &cidade1);

    printf("Populacao: %d\n", &populacao1);

    printf("Area: %.2f\n", &area1); //.2f aceita 2 casas decimais

    printf("PIB: %.2f\n", pib1); //.2f aceita 2 casas decimais

    printf("Numero de Pontos Turisticos: %d\n", &pontos1);

    return 0;
}