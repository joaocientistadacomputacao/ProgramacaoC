#include <stdio.h>
#include <string.h> //Aceita strings comoaceitos e - para substituir espaço

int main (){
//Declaracao de variaveis da carta1
    int populacao1, pontos1;
    float area1, pib1;
    char estado1[5], codigocarta1[5], cidade1[25];

//Declaracao de variaveis da carta2
    int populacao2, pontos2;
    float area2, pib2;
    char estado2[2], codigocarta2[2], cidade2[15];


//As variaveis estao direnciadas pelo numeral do fim, 1 para carta e 2 para carta 2

//Inicio da coleta de dados da carta 1
    printf("Inicie os dados da carta 1. \n");
    printf("Digite a letra referente ao estado da carta 1. \n");
    scanf("%s", estado1);

    printf("Digite o codigo referente a carta 1. \n");
    scanf("%s", codigocarta1);

    printf("Digite no nome da cidade (Nome composto necessário usar - e não espaço, não usar acentos). \n");
    scanf("%s[^\n]", cidade1);// Lê espaços até a próxima linha

    printf("Digite o numero da populacao. \n");
    scanf("%d", &populacao1);

    printf("Digite a area da cidade. \n");
    scanf("%f", &area1);

    printf("Digite o PIB da cidade (Digite sem os centavos). \n");
    scanf("%f", &pib1);

    printf("Digite o numero de pontos turisticos. \n");
    scanf("%d", &pontos1);

//Inicio da coleta de dados da carta 2

    printf("\nInicie os dados da carta 2. \n");
    printf("Digite a letra referente ao estado da carta 2. \n");
    scanf("%s", estado2);

    printf("Digite o codigo referente a carta 2. \n");
    scanf("%s", codigocarta2);

    printf("Digite no nome da cidade (Nome composto necessário usar - e não espaço, não usar acentos). \n");
    scanf("%s[^\n]", cidade2);// Lê espaços até a próxima linha

    printf("Digite o numero da populacao. \n");
    scanf("%d", &populacao2);

    printf("Digite a area da cidade. \n");
    scanf("%f", &area2);

    printf("Digite o PIB da cidade (Digite sem os centavos). \n");
    scanf("%f", &pib2);

    printf("Digite o numero de pontos turisticos. \n");
    scanf("%d", &pontos2);

//Mostragem da carta 1
    printf("\nCarta 1:\n");

    printf("Estado: %s\n", &estado1); //Necessário usar & somente em char

    printf("Codigo: %s%s\n", &estado1, &codigocarta1);//foi necessario colocar 2 %s para ler os dois char.
    
    printf("Nome da Cidade: %s\n", &cidade1);

    printf("Populacao: %d Habitantes\n", populacao1);

    printf("Area: %.1f Km\n", area1); //.1f aceita 1 casas decimais

    printf("PIB: R$ %.2f\n", pib1); //.2f aceita 2 casas decimais

    printf("Numero de Pontos Turisticos: %d\n", pontos1);

//Mostragem da carta 2

    printf("\nCarta 2:\n");

    printf("Estado: %s\n", &estado2);

    printf("Codigo: %s%s\n", &estado2, &codigocarta2);

    printf("Nome da Cidade: %s\n", &cidade2);

    printf("Populacao: %d Habitantes\n", populacao2);

    printf("Area: %.1f Km\n", area2);

    printf("PIB: R$ %.2f\n", pib2);

    printf("Numero de Pontos Turisticos: %d\n", pontos2);

    return 0;
}