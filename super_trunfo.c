#include <stdio.h>

int main() {
    char primeiroEstado;
    char primeiraCidade[15];
    float quilometrosQuadradosUm;
    int populacaoTotalUm;
    float produtoInternoBrutoUm;
    int pontosTuristicosUm;

    float densidadePopulacionalUm; 
    float perCaptaUm;
    int codigoUm;
    
    
    char segundoEstado;
    char segundaCidade[15];
    float quilometrosQuadradosDois;
    int populacaoTotalDois;
    float produtoInternoBrutoDois;
    int pontosTuristicosDois;
    
    float densidadePopulacionalDois; 
    float perCaptaDois;
    int codigoDois;
    
    printf("Iniciando o Jogo!\n\n");
    
    printf("--------------Informe agora a primeira carta do jogo!--------------\n\n");
    
    printf("Digite uma letra entre A e H para representar o estado da primeira cidade: \n\n"); scanf(" %c", &primeiroEstado);
    printf("Informe o nome da cidade: \n\n"); scanf("%s", &primeiraCidade);
    printf("Informe o total da população: \n\n"); scanf("%d", &populacaoTotalUm);
    printf("Informe a area total de quilômetros quadrados: \n\n"); scanf("%f", &quilometrosQuadradosUm);
    printf("Informe o PIB: \n\n"); scanf("%f", &produtoInternoBrutoUm);
    printf("Informe o tatal de pontos turísticos: \n\n\n\n"); scanf("%d", &pontosTuristicosUm);


    printf("------------Informe agora a segunda carta do jogo!------------------\n\n");
    
    printf("Digite uma letra entre A e H para representar o estado da segunda cidade: \n\n"); scanf(" %c", &segundoEstado);
    printf("Informe o nome da cidade: \n\n"); scanf("%s", &segundaCidade);
    printf("Informe o total da população: \n\n"); scanf("%d", &populacaoTotalDois);
    printf("Informe a area total de quilômetros quadrados: \n\n"); scanf("%f", &quilometrosQuadradosDois);
    printf("Informe o PIB: \n\n"); scanf("%f", &produtoInternoBrutoDois);
    printf("Informe o tatal de pontos turísticos: \n\n"); scanf("%d", &pontosTuristicosDois);
    
    
    printf("\n\nValores e informações da primeira carta:\n");
    printf("Estado: %c\nCidade: %s\nÁrea: %.2f km²\nPopulação: %d\nPIB: %.2f\nPontos turísticos: %d\n",
           primeiroEstado, primeiraCidade, quilometrosQuadradosUm, populacaoTotalUm, produtoInternoBrutoUm, pontosTuristicosUm);
 
    printf("\nValores e informações da segunda carta:\n");
    printf("Estado: %c\nCidade: %s\nÁrea: %.2f km²\nPopulação: %d\nPIB: %.2f\nPontos turísticos: %d\n",
           segundoEstado, segundaCidade, quilometrosQuadradosDois, populacaoTotalDois, produtoInternoBrutoDois, pontosTuristicosDois);
}
