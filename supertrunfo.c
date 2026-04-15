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

  char Estado2;
  char Codigocarta2[10];
  char Nomecidade2[100];

  int Populacao2;
  int PontosTuristicos2;

  float AreaKm22;
  float PIB2;

printf("\n=== Cadastro da Carta 02 ===\n\n");

printf("Estado (A-H): ");
scanf(" %c", &Estado2);

printf("Codigo da carta: ");
scanf("%9s", Codigocarta2);

getchar();

printf("Nome da Cidade: ");
fgets(Nomecidade2, sizeof(Nomecidade2), stdin);

printf("Populacao: ");
scanf("%d", &Populacao2);

printf("Area em km2: ");
scanf("%f", &AreaKm22);

printf("PIB: ");
scanf("%f", &PIB2);

printf("Pontos Turisticos: ");
scanf("%d", &PontosTuristicos2);

printf("\n=== Carta Numero 02 ===\n");
printf("Estado: %c\n", Estado2);
printf("Codigo: %s\n", Codigocarta2);
printf("Cidade: %s\n", Nomecidade2);
printf("Populacao: %d\n", Populacao2);
printf("Area: %.2f km2\n", AreaKm22);
printf("PIB: %.2f\n", PIB2);
printf("Pontos Turisticos: %d\n", PontosTuristicos2);













  return 0;
}