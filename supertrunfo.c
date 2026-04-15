#include <stdio.h>

int main () {

  char Estado;
  char Codigocarta[10];
  char Nomecidade[100];

  int Populaçao;
  int PontosTuristicos;

  float AreaKm2;
  float PIB;
  
  printf("=== Cadastro Das Cartas ===\n\n");

  printf("Estado (A-H):");
  scanf(" %c", &Estado);

  printf("Codigo da carta:");
  scanf("%9s", Codigocarta);

  getchar(); // Limpa ENTER do buffer

  printf("Nome da Cidade:");
  fgets(Nomecidade, sizeof(Nomecidade), stdin);

  printf("Populaçao:");
  scanf("%d", &Populaçao);

  printf("Area em km2:");
  scanf("%f", &AreaKm2);

  printf("PIB:");
  scanf("%f", &PIB);

  printf("Pontos Turisticos:");
  scanf("%d", &PontosTuristicos);

  printf("\n=== Carta Número 01 ===\n");
  printf("Estado: %c\n", Estado);
  printf("Codigo: %s\n", Codigocarta);
  printf("Cidade: %s", Nomecidade);
  printf("Populacao: %d\n", Populaçao);
  printf("Area: %.2f km2\n", AreaKm2);
  printf("PIB: %.2f\n", PIB);
  printf("Pontos Turisticos: %d\n", PontosTuristicos);

  return 0;
}