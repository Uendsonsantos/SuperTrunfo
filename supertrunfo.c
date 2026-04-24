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
  
  char Estado;
  char Codigocarta[10];
  char Nomecidade[100];

  unsigned long int Populacao;
  int PontosTuristicos;

  float AreaKm2;
  float PIB;

  float Densidade01, PIBPerCapita01, SuperPoder01;

  printf("=== Cadastro Das Cartas ===\n\n");

  printf("Estado (A-H):");
  scanf(" %c", &Estado);

  printf("Codigo da carta:");
  scanf("%9s", Codigocarta);

  getchar(); // Limpa ENTER do buffer

  printf("Nome da Cidade:");
  fgets(Nomecidade, sizeof(Nomecidade), stdin);
  Nomecidade[strcspn(Nomecidade, "\n")] = '\0';

  printf("Populaçao:");
  scanf("%lu", &Populacao);

  printf("Area em km2:");
  scanf("%f", &AreaKm2);

  printf("PIB:");
  scanf("%f", &PIB);

  printf("Pontos Turisticos:");
  scanf("%d", &PontosTuristicos);

  Densidade01 = AreaKm2 != 0 ? (float)Populacao / AreaKm2 : 0;
  PIBPerCapita01 = Populacao != 0 ? PIB / Populacao : 0;

  SuperPoder01 = (float)Populacao + AreaKm2 + PIB + PontosTuristicos + PIBPerCapita01 + (Densidade01 != 0 ? 1 / Densidade01 : 0);

  printf("\n=== Carta Número 01 ===\n");
  printf("Estado: %c\n", Estado);
  printf("Codigo: %s\n", Codigocarta);
  printf("Cidade: %s\n", Nomecidade);
  printf("Populacao: %lu\n", Populacao);
  printf("Area: %.2f km2\n", AreaKm2);
  printf("PIB: %.2f\n", PIB);
  printf("Pontos Turisticos: %d\n", PontosTuristicos);
  printf("Densidade Populacional: %.2f hab/km2\n", Densidade01);
  printf("PIB per Capita: %.2f\n", PIBPerCapita01);
  printf("Super Poder: %.2f\n", SuperPoder01);


  char Estado02;
  char Codigocarta02[10];
  char Nomecidade02[100];

  unsigned long int Populacao02;
  int PontosTuristicos02;

  float AreaKm202;
  float PIB02;
 
  float Densidade02, PIBPerCapita02, SuperPoder02;

printf("\n=== Cadastro da Carta 02 ===\n\n");

printf("Estado (A-H): ");
scanf(" %c", &Estado02);

printf("Codigo da carta: ");
scanf("%9s", Codigocarta02);

getchar();

printf("Nome da Cidade: ");
fgets(Nomecidade02, sizeof(Nomecidade02), stdin);
Nomecidade02[strcspn(Nomecidade02, "\n")] = '\0';

printf("Populacao: ");
scanf("%lu", &Populacao02);

printf("Area em km2: ");
scanf("%f", &AreaKm202);

printf("PIB: ");
scanf("%f", &PIB02);

printf("Pontos Turisticos: ");
scanf("%d", &PontosTuristicos02);

Densidade02 = AreaKm202 != 0 ? (float)Populacao02 / AreaKm202 : 0;
PIBPerCapita02 = Populacao02 != 0 ? PIB02 / Populacao02 : 0;

SuperPoder02 = (float)Populacao02 + AreaKm202 + PIB02 + PontosTuristicos02 + PIBPerCapita02 + (Densidade02 != 0 ? 1 / Densidade02 : 0);

printf("\n=== Carta Numero 02 ===\n");

printf("Estado: %c\n", Estado02);
printf("Codigo: %s\n", Codigocarta02);
printf("Cidade: %s\n", Nomecidade02);
printf("Populacao: %lu\n", Populacao02);
printf("Area: %.2f km2\n", AreaKm202);
printf("PIB: %.2f\n", PIB02);
printf("Pontos Turisticos: %d\n", PontosTuristicos02);
printf("Densidade Populacional: %.2f hab/km2\n", Densidade02);
printf("PIB per Capita: %.2f\n", PIBPerCapita02);
printf("Super Poder: %.2f\n", SuperPoder02);

// Comparação //

int rPop = Populacao > Populacao02;
int rArea = AreaKm2 > AreaKm202;
int rPIB = PIB > PIB02;
int rPontos = PontosTuristicos > PontosTuristicos02;
int rDensidade = Densidade01 < Densidade02; // MENOR vence
int rPIBcapita = PIBPerCapita01 > PIBPerCapita02;
int rSuper = SuperPoder01 > SuperPoder02;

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