#include <stdio.h>
#include <string.h>

struct Carta {
  char estado;
  char codigo[10];
  char NomeCidade[100];

  unsigned long int populacao;
  int PontosTuristicos;

  float AreaKm2;
  float PIB;

  float Densidade;
  float PIBPerCapita;
  float SuperPoder;

};

int main () {

  struct Carta carta1, carta2;
  
  printf("=== Cadastro Das Cartas ===\n\n");

  printf("Estado (A-H):");
  scanf(" %c", &carta1.estado);

  printf("Codigo da carta:");
  scanf("%9s", carta1.codigo);

  getchar(); // Limpa ENTER do buffer

  printf("Nome da Cidade:");
  fgets(carta1.NomeCidade, sizeof(carta1.NomeCidade), stdin);

  carta1.NomeCidade[strcspn(carta1.NomeCidade, "\n")] = '\0';

  printf("Populaçao:");
  scanf("%lu", &carta1.populacao);

  printf("Area em km2:");
  scanf("%f", &carta1.AreaKm2);

  printf("PIB:");
  scanf("%f", &carta1.PIB);

  printf("Pontos Turisticos:");
  scanf("%d", &carta1.PontosTuristicos);

  carta1.Densidade = carta1.AreaKm2 != 0 ? (float)carta1.populacao / carta1.AreaKm2 : 0;
  carta1.PIBPerCapita = carta1.populacao != 0 ? carta1.PIB / carta1.populacao : 0;

  carta1.SuperPoder = (float)carta1.populacao + carta1.AreaKm2 + carta1.PIB + carta1.PontosTuristicos + carta1.PIBPerCapita + (carta1.Densidade != 0 ? 1 / carta1.Densidade : 0);

  printf("\n=== Carta Número 01 ===\n");
  printf("Estado: %c\n", carta1.estado);
  printf("Codigo: %s\n", carta1.codigo);
  printf("Cidade: %s\n", carta1.NomeCidade);
  printf("Populacao: %lu\n", carta1.populacao);
  printf("Area: %.2f km2\n", carta1.AreaKm2);
  printf("PIB: %.2f\n", carta1.PIB);
  printf("Pontos Turisticos: %d\n", carta1.PontosTuristicos);
  printf("Densidade Populacional: %.2f hab/km2\n", carta1.Densidade);
  printf("PIB per Capita: %.2f\n", carta1.PIBPerCapita);
  printf("Super Poder: %.2f\n", carta1.SuperPoder);

printf("\n=== Cadastro da Carta 02 ===\n\n");

printf("Estado (A-H): ");
scanf(" %c", &carta2.estado);

printf("Codigo da carta: ");
scanf("%9s", carta2.codigo);

getchar();

printf("Nome da Cidade: ");
fgets(carta2.NomeCidade, sizeof(carta2.NomeCidade), stdin);
carta2.NomeCidade[strcspn(carta2.NomeCidade, "\n")] = '\0';

printf("Populacao: ");
scanf("%lu", &carta2.populacao);

printf("Area em km2: ");
scanf("%f", &carta2.AreaKm2);

printf("PIB: ");
scanf("%f", &carta2.PIB);

printf("Pontos Turisticos: ");
scanf("%d", &carta2.PontosTuristicos);

carta2.Densidade = carta2.AreaKm2 != 0 ? (float)carta2.populacao / carta2.AreaKm2 : 0;
carta2.PIBPerCapita = carta2.populacao != 0 ? carta2.PIB / carta2.populacao : 0;
carta2.SuperPoder = (float)carta2.populacao + carta2.AreaKm2 + carta2.PIB + carta2.PontosTuristicos + carta2.PIBPerCapita + (carta2.Densidade != 0 ? 1 / carta2.Densidade : 0);

printf("\n=== Carta Numero 02 ===\n");

printf("Estado: %c\n", carta2.estado);
printf("Codigo: %s\n", carta2.codigo);
printf("Cidade: %s\n", carta2.NomeCidade);
printf("Populacao: %lu\n", carta2.populacao);
printf("Area: %.2f km2\n", carta2.AreaKm2);
printf("PIB: %.2f\n", carta2.PIB);
printf("Pontos Turisticos: %d\n", carta2.PontosTuristicos);
printf("Densidade Populacional: %.2f hab/km2\n", carta2.Densidade);
printf("PIB per Capita: %.2f\n", carta2.PIBPerCapita);
printf("Super Poder: %.2f\n", carta2.SuperPoder);

// Comparação //

int rPop = carta1.populacao > carta2.populacao;
int rArea = carta1.AreaKm2 > carta2.AreaKm2;
int rPIB = carta1.PIB > carta2.PIB;
int rPontos = carta1.PontosTuristicos > carta2.PontosTuristicos;
int rDensidade = carta1.Densidade < carta2.Densidade; // MENOR vence
int rPIBcapita = carta1.PIBPerCapita > carta2.PIBPerCapita;
int rSuper = carta1.SuperPoder > carta2.SuperPoder;

printf("\n=== Comparacao de Cartas ===\n\n");

printf("Populacao: Carta %d venceu (%d)\n", rPop ? 1 : 2, rPop);
printf("Area: Carta %d venceu (%d)\n", rArea ? 1 : 2, rArea);
printf("PIB: Carta %d venceu (%d)\n", rPIB ? 1 : 2, rPIB);
printf("Pontos Turisticos: Carta %d venceu (%d)\n", rPontos ? 1 : 2, rPontos);
printf("Densidade Populacional: Carta %d venceu (%d)\n", rDensidade ? 1 : 2, rDensidade);
printf("PIB per Capita: Carta %d venceu (%d)\n", rPIBcapita ? 1 : 2, rPIBcapita);
printf("Super Poder: Carta %d venceu (%d)\n", rSuper ? 1 : 2, rSuper);

return 0;
}