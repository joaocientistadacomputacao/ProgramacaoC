#include <stdio.h>

int main (){
//Declaracao de variaveis da carta1
    int populacao, pontos;
    float area, pib;
    char estado[5], codigocarta[5], cidade[15];

/*Declaracao de variaveis da carta2
    int populacao2, pontos2;
    float area2, pib2;
    char estado2[2], codigocarta2[2], cidade2[15];
*/

//As variaveis estao direnciadas pelo numeral do fim



    printf("Inicie os dados da carta 1. \n");
    printf("Digite a letra referente ao estado da carta 1. \n");
    scanf("%s", estado);

    printf("Digite o codigo referente a carta 1. \n");
    scanf("%s", codigocarta);

    printf("Digite no nome da cidade. \n");
    scanf("%s", cidade);

    printf("Digite o numero da populacao. \n");
    scanf("%d", populacao);

    printf("Digite a area da cidade. \n");
    scanf("%f", area);

    printf("Digite o PIB da cidade. \n");
    scanf("%f", pib);

    printf("Digite o numero de pontos turisticos. \n");
    scanf("%d", pontos);

//
    printf("Carta 1:\n");

    printf("Estado: %s\n", &estado);

    printf("Codigo: %s%s\n", &estado, &codigocarta);//foi necessario colocar 2 %s para ler os dois char.
    
    printf("Nome da Cidade: %s\n", &cidade);

    printf("Populacao: %d\n", &populacao);

    printf("Area: %f\n", &area);

    printf("PIB: %f\n", pib);

    printf("Numero de Pontos Turisticos: %d\n", &pontos);

    return 0;
}