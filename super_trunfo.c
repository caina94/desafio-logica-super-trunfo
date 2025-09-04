#include <stdio.h>

int main() {
    // Cadastro das cartas do Super Trunfo

    // Carta 1
    char estado1[50] = "Sao Paulo";
    char codigo1[10] = "SP01";
    char cidade1[50] = "Sao Paulo";
    int populacao1 = 12300000;
    float area1 = 1521.11;
    float pib1 = 700000; // em milhões
    int pontosTuristicos1 = 15;

    // Carta 2
    char estado2[50] = "Rio de Janeiro";
    char codigo2[10] = "RJ01";
    char cidade2[50] = "Rio de Janeiro";
    int populacao2 = 6000000;
    float area2 = 1182.3;
    float pib2 = 500000; // em milhões
    int pontosTuristicos2 = 12;

    // Cálculo de Densidade Populacional e PIB per capita
    float densidade1 = populacao1 / area1;
    float densidade2 = populacao2 / area2;

    float pibPerCapita1 = pib1 / populacao1;
    float pibPerCapita2 = pib2 / populacao2;

    // Exibir os cálculos
    printf("Carta 1 - %s (%s):\n", cidade1, codigo1);
    printf("Densidade Populacional: %.2f habitantes/km \n", densidade1);
    printf("PIB per capita: %.2f\n\n", pibPerCapita1);

    printf("Carta 2 - %s (%s):\n", cidade2, codigo2);
    printf("Densidade Populacional: %.2f habitantes/km \n", densidade2);
    printf("PIB per capita: %.2f\n\n", pibPerCapita2);

    // Comparação de cartas (atributo escolhido: População)
    printf("Comparacao de cartas (Atributo: Populacao):\n\n");
    printf("Carta 1 - %s: %d\n", cidade1, populacao1);
    printf("Carta 2 - %s: %d\n", cidade2, populacao2);

    // Determinar vencedora
    if (populacao1 > populacao2) {
        printf("\n Resultado: Carta 1 (%s) venceu!\n", cidade1);
    } else if (populacao2 > populacao1) {
        printf("\n Resultado: Carta 2 (%s) venceu!\n", cidade2);
    } else {
        printf("\n Resultado: Empate!\n");
    }

    return 0;
}
