#include <stdio.h>

int main () {

  char Estado;
  char Codigocarta[10];
  char Nomecidade[100];

  int Populaçao;
  int PontosTuristicos;

  float AreaKm²;
  float PIB;
  float DensidadePopulacional01;
  float PIBPerCapita01;
  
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
  scanf("%f", &AreaKm²);

  printf("PIB:");
  scanf("%f", &PIB);

  printf("Pontos Turisticos:");
  scanf("%d", &PontosTuristicos);

  printf("\n=== Carta Número 01 ===\n");
  printf("Estado: %c\n", Estado);
  printf("Codigo: %s\n", Codigocarta);
  printf("Cidade: %s", Nomecidade);
  printf("Populacao: %d\n", Populaçao);
  printf("Area: %.2f km²\n", AreaKm²);
  printf("PIB: %.2f\n", PIB);
  printf("Pontos Turisticos: %d\n", PontosTuristicos);
  printf("Densidade Populacional: %.2f hab/km2\n", DensidadePopulacional01);
  printf("PIB per Capita: %.2f\n", PIBPerCapita01);

  char Estado02;
  char Codigocarta02[10];
  char Nomecidade02[100];

  int Populacao02;
  int PontosTuristicos02;

  float AreaKm²02;
  float PIB02;
  float DensidadePopulacional02;
  float PIBPerCapita02;

printf("\n=== Cadastro da Carta 02 ===\n\n");

printf("Estado (A-H): ");
scanf(" %c", &Estado02);

printf("Codigo da carta: ");
scanf("%9s", Codigocarta02);

getchar();

printf("Nome da Cidade: ");
fgets(Nomecidade02, sizeof(Nomecidade02), stdin);

printf("Populacao: ");
scanf("%d", &Populacao02);

printf("Area em km2: ");
scanf("%f", &AreaKm²02);

printf("PIB: ");
scanf("%f", &PIB02);

printf("Pontos Turisticos: ");
scanf("%d", &PontosTuristicos02);

printf("\n=== Carta Numero 02 ===\n");

printf("Estado: %c\n", Estado02);
printf("Codigo: %s\n", Codigocarta02);
printf("Cidade: %s\n", Nomecidade02);
printf("Populacao: %d\n", Populacao02);
printf("Area: %.2f km2\n", AreaKm²02);
printf("PIB: %.2f\n", PIB02);
printf("Pontos Turisticos: %d\n", PontosTuristicos02);
printf("Densidade Populacional: %.2f hab/km2\n", DensidadePopulacional02);
printf("PIB per Capita: %.2f\n", PIBPerCapita02);

return 0;
}