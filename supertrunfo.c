#include <stdio.h>
int main () {
char estado1[30] = "Rio Grande do Sul";
    char codigo1[10] = "RS01";
    char nomeCidade1[50] = "Porto Alegre";
    int populacao1 = 1480000;
    float area1 = 496.8; // km²
    float pib1 = 150.0; // bilhões
    int numPontosTuristicos1 = 20;
    float densidade1, pibPerCapita1;

      char estado2[30] = "Rio Grande do Norte";
    char codigo2[10] = "RN01";
    char nomeCidade2[50] = "Natal";
    int populacao2 = 890000;
    float area2 = 167.4; // km²
    float pib2 = 50.0; // bilhões
    int numPontosTuristicos2 = 15;
    float densidade2, pibPerCapita2;

     densidade1 = populacao1 / area1;
    pibPerCapita1 = pib1 * 1000000000 / populacao1; // convertendo PIB para reais

    densidade2 = populacao2 / area2;
    pibPerCapita2 = pib2 * 1000000000 / populacao2;

     printf("Carta 1:\n");
    printf("Estado: %s\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", nomeCidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", numPontosTuristicos1);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade1);
    printf("PIB per Capita: %.2f reais\n\n", pibPerCapita1);

       printf("Carta 2:\n");
    printf("Estado: %s\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", nomeCidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", numPontosTuristicos2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);
    printf("PIB per Capita: %.2f reais\n", pibPerCapita2);

    return 0;


