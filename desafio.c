#include <stdio.h>

int main(){
    //variaveis

    char estado[20],estado2[20],codigo[20],codigo2[20],cidade[20],cidade2[20];
    int populacao,populacao2,pontos,pontos2;
    float area,area2,pib,pib2;

    //input primeira carta

    printf("\nPRIMEIRA CARTA\n\n");
    
    printf("qual o estado?\n");
    scanf("%s",estado);

    printf("qual o codigo?\n");
    scanf("%s",codigo);

    printf("qual o cidade?\n");
    scanf("%s",cidade);

    printf("qual o população?\n");
    scanf("%i",&populacao);

    printf("qual a area?\n");
    scanf("%f",&area);

    printf("qual o pib?\n");
    scanf("%f",&pib);

    printf("quantos pontos turisticos?\n");
    scanf("%i",&pontos);


     //input segunda carta

    printf("\nSEGUNDA CARTA\n\n");
    
    printf("qual o estado?\n");
    scanf("%s",estado2);

    printf("qual o codigo?\n");
    scanf("%s",codigo2);

    printf("qual o cidade?\n");
    scanf("%s",cidade2);

    printf("qual o população?\n");
    scanf("%i",&populacao2);

    printf("qual a area?\n");
    scanf("%f",&area2);

    printf("qual o pib?\n");
    scanf("%f",&pib2);

    printf("quantos pontos turisticos?\n");
    scanf("%i",&pontos2);



    //output primeira carta

    printf("DADOS PRIMEIRA CARTA\n\n");
    printf("estado:%s\n",estado);
    printf("codigo:%s\n",codigo);
    printf("cidade:%s\n",cidade);
    printf("populacao:%i\n",populacao);
    printf("area:%.2f\n",area);
    printf("pib:%.2f\n",pib);
    printf("pontos:%i\n",pontos);

     //output segunda carta

    printf("\n\nDADOS SEGUNDA CARTA\n\n");
    printf("estado:%s\n",estado2);
    printf("codigo:%s\n",codigo2);
    printf("cidade:%s\n",cidade2);
    printf("populacao:%i\n",populacao2);
    printf("area:%.2f\n",area2);
    printf("pib:%.2f\n",pib2);
    printf("pontos:%i\n",pontos2);


    return 0;
}