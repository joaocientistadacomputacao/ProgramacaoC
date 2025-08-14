#include <stdio.h>
#include <string.h>
#include <stdlib.h> // atoi e atof

// Função para remover o \n no final da string lida por fgets
void removeNewline(char *str) {
    str[strcspn(str, "\n")] = '\0';
}
//Declaração de variáveis da carta 1
int main() {
    int populacao1, pontos1;
    float area1, pib1;
    char estado1[5], codigocarta1[5], cidade1[25]; //Números dentro de [] limita o número de caracteres
    char buffer[50]; // usado para leitura temporária

//Declaração de variáveis da carta 2
    int populacao2, pontos2;
    float area2, pib2;
    char estado2[5], codigocarta2[5], cidade2[25]; //Números dentro de [] limita o número de caracteres

//A utilização de fgets ao inves de scanf foi devido a erros na leitura de caracteres e em pular algumas linhas na captura de dados
//Foi necessário utilizar a função removeNewline para remover o \n que é adicionado pelo fgets
//Foi necessário utilizar char buffer[50]; para leitura temporária
//Foi removido o \n no final da string lida por fgets e usado removeNewline para melhoria do codigo
//Na entrada de dados também foi necessário utilizar a função atoi e atof para conversão de strings para inteiros e floats respectivamente devido ao uso de fgets


//Iniciando captura de dados da carta 1
    printf("Inicie os dados da carta 1.\n");

    printf("Digite a letra referente ao estado da carta 1: ");
    fgets(estado1, sizeof(estado1), stdin);
    removeNewline(estado1);

    printf("Digite o numeral referente a carta 1: ");
    fgets(codigocarta1, sizeof(codigocarta1), stdin);
    removeNewline(codigocarta1);

    printf("Digite o nome da cidade: ");
    fgets(cidade1, sizeof(cidade1), stdin);
    removeNewline(cidade1);

    printf("Digite o numero da populacao: ");
    fgets(buffer, sizeof(buffer), stdin);
    populacao1 = atoi(buffer);

    printf("Digite a area da cidade: ");
    fgets(buffer, sizeof(buffer), stdin);
    area1 = atof(buffer);

    printf("Digite o PIB da cidade: ");
    fgets(buffer, sizeof(buffer), stdin);
    pib1 = atof(buffer);

//Usando scanf os valores estão sendo lidos errados e em negativo, alterado para fgets e introduzido do, if e while

    do {
        printf("Digite o numero de pontos turisticos: ");
        fgets(buffer, sizeof(buffer), stdin);
        pontos1 = atoi(buffer);
        if (pontos1 < 0) {
            printf("Valor inválido. Tente novamente.\n");
        }
    } while (pontos1 < 0);

    // Iniciando captura de dados da carta 2
    printf("\nInicie os dados da carta 2.\n");

    printf("Digite a letra referente ao estado da carta 2: ");
    fgets(estado2, sizeof(estado2), stdin);
    removeNewline(estado2);

    printf("Digite o numeral referente a carta 2: ");
    fgets(codigocarta2, sizeof(codigocarta2), stdin);
    removeNewline(codigocarta2);

    printf("Digite o nome da cidade: ");
    fgets(cidade2, sizeof(cidade2), stdin);
    removeNewline(cidade2);

    printf("Digite o numero da populacao: ");
    fgets(buffer, sizeof(buffer), stdin);
    populacao2 = atoi(buffer);

    printf("Digite a area da cidade: ");
    fgets(buffer, sizeof(buffer), stdin);
    area2 = atof(buffer);

    printf("Digite o PIB da cidade: ");
    fgets(buffer, sizeof(buffer), stdin);
    pib2 = atof(buffer);

    do {
        printf("Digite o numero de pontos turisticos: ");
        fgets(buffer, sizeof(buffer), stdin);
        pontos2 = atoi(buffer);
        if (pontos2 < 0) {
            printf("Valor inválido. Tente novamente.\n");
        }
    } while (pontos2 < 0);

    // Exibição dos dados carta 1
    printf("\nCarta 1\n");
    printf("Estado: %s\n", estado1);
    printf("Codigo: %s%s\n", estado1, codigocarta1);
    printf("Nome da Cidade: %s\n", cidade1);
    printf("Populacao: %d Habitantes\n", populacao1);
    printf("Area: %.0f Km²\n", area1);
    printf("PIB: R$ %.2f\n", pib1);
    printf("Numero de Pontos Turisticos: %d\n", pontos1);

    // Exibição dos dados carta 2
    printf("\nCarta 2\n");
    printf("Estado: %s\n", estado2);
    printf("Codigo: %s%s\n", estado2, codigocarta2);
    printf("Nome da Cidade: %s\n", cidade2);
    printf("Populacao: %d Habitantes\n", populacao2);
    printf("Area: %.0f Km²\n", area2);
    printf("PIB: R$ %.2f\n", pib2);
    printf("Numero de Pontos Turisticos: %d\n", pontos2);

    return 0;
}
