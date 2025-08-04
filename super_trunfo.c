#include <stdio.h>

int main() {
    // Dados da carta 1
    unsigned long int pop1;
    float area1, pib1;
    int pontos1;

    // Dados da carta 2
    unsigned long int pop2;
    float area2, pib2;
    int pontos2;

    // Atributos derivados
    float dens1, dens2;
    float pibPerCapita1, pibPerCapita2;
    float poder1, poder2;

    // Entrada da carta 1
    printf("CARTA 1:\n");
    printf("Populacao: ");
    scanf("%lu", &pop1);
    printf("Area: ");
    scanf("%f", &area1);
    printf("PIB: ");
    scanf("%f", &pib1);
    printf("Pontos Turisticos: ");
    scanf("%d", &pontos1);

    // Entrada da carta 2
    printf("\nCARTA 2:\n");
    printf("Populacao: ");
    scanf("%lu", &pop2);
    printf("Area: ");
    scanf("%f", &area2);
    printf("PIB: ");
    scanf("%f", &pib2);
    printf("Pontos Turisticos: ");
    scanf("%d", &pontos2);

    // Cálculos
    dens1 = pop1 / area1;
    dens2 = pop2 / area2;

    pibPerCapita1 = pib1 / pop1;
    pibPerCapita2 = pib2 / pop2;

    poder1 = pop1 + area1 + pib1 + pontos1 + pibPerCapita1 + (1 / dens1);
    poder2 = pop2 + area2 + pib2 + pontos2 + pibPerCapita2 + (1 / dens2);

    // Comparações
    printf("\nComparacao de Cartas:\n");

    printf("Populacao: Carta 1 venceu (%d)\n", pop1 > pop2);
    printf("Area: Carta 1 venceu (%d)\n", area1 > area2);
    printf("PIB: Carta 1 venceu (%d)\n", pib1 > pib2);
    printf("Pontos Turisticos: Carta 1 venceu (%d)\n", pontos1 > pontos2);
    printf("Densidade Populacional: Carta 1 venceu (%d)\n", dens1 < dens2); // menor vence
    printf("PIB per Capita: Carta 1 venceu (%d)\n", pibPerCapita1 > pibPerCapita2);
    printf("Super Poder: Carta 1 venceu (%d)\n", poder1 > poder2);

    return 0;
}
