#include <stdio.h>
#include <string.h>

int main() {
    int populacao1, pontos1;
    float area1, pib1;
    char estado1[5], codigocarta1[5], cidade1[25];

    printf("Inicie os dados da carta 1.\n");

    // Estado
    printf("Digite a letra referente ao estado da carta 1: ");
    fgets(estado1, sizeof(estado1), stdin);
    estado1[strcspn(estado1, "\n")] = '\0'; // Remove o \n

    // Código da carta
    printf("Digite o codigo referente a carta 1: ");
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

    // Exibição
    printf("\nCarta 1:\n");
    printf("Estado: %s\n", estado1);
    printf("Codigo: %s%s\n", estado1, codigocarta1);
    printf("Nome da Cidade: %s\n", cidade1);
    printf("Populacao: %d\n", populacao1);
    printf("Area: %.2f\n", area1);
    printf("PIB: %.2f\n", pib1);
    printf("Numero de Pontos Turisticos: %d\n", pontos1);

    return 0;
}