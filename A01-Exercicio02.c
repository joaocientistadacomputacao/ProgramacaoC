#include <stdio.h>
#include <string.h>

int main() {
    // Entrada dos dados da carta 1
    int populacao1, pontos1;
    float area1, pib1;
    char estado1[5], codigocarta1[5], cidade1[25];

    char buffer[50]; // usado para leitura temporária

    //Entrada dos dados da carta 2
    int populacao2, pontos2;
    float area2, pib2;
    char estado2[5], codigocarta2[5], cidade2[25];

    printf("Inicie os dados da carta 1.\n");

    // Estado
    printf("Digite a letra referente ao estado da carta 1: ");
    fgets(estado1, sizeof(estado1), stdin);
    estado1[strcspn(estado1, "\n")] = '\0'; // Remove o \n

    // Código da carta
    printf("Digite o numeral referente a carta 1: ");
    fgets(codigocarta1, sizeof(codigocarta1), stdin);
    codigocarta1[strcspn(codigocarta1, "\n")] = '\0';

    // Cidade (aceita nome composto)
    printf("Digite o nome da cidade: ");
    fgets(cidade1, sizeof(cidade1), stdin);
    cidade1[strcspn(cidade1, "\n")] = '\0';

    // População
    printf("Digite o numero da populacao: ");
    scanf("%d", &populacao1);

    // Área
    printf("Digite a area da cidade: ");
    scanf("%f", &area1);

    // PIB
    printf("Digite o PIB da cidade: ");
    scanf("%f", &pib1);

    // Pontos turísticos (validação para evitar negativos)
    do {
        printf("Digite o numero de pontos turisticos (inteiro positivo): ");
        scanf("%d", &pontos1);
        if (pontos1 < 0) {
            printf("Valor inválido. Tente novamente.\n");
        }
    } while (pontos1 < 0);

    // Início dos dados da carta 2
    printf("\nInicie os dados da carta 2.\n");

    // Estado
    printf("Digite a letra referente ao estado da carta 2: ");
    fgets(estado2, sizeof(estado2), stdin);
    estado2[strcspn(estado2, "\n")] = '\0'; // Remove o \n

    // Código da carta
    printf("Digite o numeral referente a carta 2: ");
    fgets(codigocarta2, sizeof(codigocarta2), stdin);
    codigocarta2[strcspn(codigocarta2, "\n")] = '\0';

    // Cidade (aceita nome composto)
    printf("Digite o nome da cidade: ");
    fgets(cidade2, sizeof(cidade2), stdin);
    cidade2[strcspn(cidade2, "\n")] = '\0';

    // População
    printf("Digite o numero da populacao: ");
    scanf("%d", &populacao2);

    // Área
    printf("Digite a area da cidade: ");
    scanf("%f", &area2);

    // PIB
    printf("Digite o PIB da cidade: ");
    scanf("%f", &pib2);

    // Pontos turísticos (validação para evitar negativos)
    do {
        printf("Digite o numero de pontos turisticos (inteiro positivo): ");
        scanf("%d", &pontos2);
        if (pontos2 < 0) {
            printf("Valor inválido. Tente novamente.\n");
        }
    } while (pontos2 < 0);

    // Exibição carta 1
    printf("\nCarta 1:\n");
    printf("Estado: %s\n", estado1);
    printf("Codigo: %s%s\n", estado1, codigocarta1);
    printf("Nome da Cidade: %s\n", cidade1);
    printf("Populacao: %d\n", populacao1);
    printf("Area: %.0f Km²\n", area1);
    printf("PIB: R$ %.2f\n", pib1);
    printf("Numero de Pontos Turisticos: %d\n", pontos1);

    //Exibição carta 2
    printf("\nCarta 2:\n");
    printf("Estado: %s\n", estado2);
    printf("Codigo: %s%s\n", estado2, codigocarta2);
    printf("Nome da Cidade: %s\n", cidade2);
    printf("Populacao: %d\n", populacao2);
    printf("Area: %.0f Km²\n", area2);
    printf("PIB: R$ %.2f\n", pib2);
    printf("Numero de Pontos Turisticos: %d\n", pontos2);

    return 0;
}