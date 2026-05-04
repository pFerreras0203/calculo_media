#include <stdio.h>
#include <stdlib.h>
#include "utils.c"

int main()
{
    int opcao;

    do{
        char materia[50];

        printf("========================================\n");
        printf("CALCULADORA DE NOTAS ANUAL\n");
        printf("========================================\n");

        printf("escolha a materia: ");
        scanf(" %49[^\n]", materia);

        printf("========================================\n");   
        printf("PRIMEIRO SEMESTRE - %s\n", materia);
        printf("========================================\n"); 

        //ler notas 1 semestre
        float cp1, cp2, cp3, sp1, sp2, gs1;

        printf("digite as notas dos checkpoints:\n");
        cp1 = ler_nota("CP1: ");
        cp2 = ler_nota("CP2: ");
        cp3 = ler_nota("CP3: ");

        printf("digite as notas das sprints:\n");
        sp1 = ler_nota("SP1: ");
        sp2 = ler_nota("SP2: ");

        //desconsiderar o menor cp, media das cps e sps
        float menor_cp = menor(cp1, cp2, cp3);
        float mediacp = media_cpf(cp1, cp2, cp3, menor_cp);
        float mediasp = media(sp1, sp2);

        //nota minima da gs
        float gs_min1 = gs_minima(mediacp, mediasp);
        if (gs_min1 > 10)
            printf("impossivel ficar com 6 na media\n");
        else if (gs_min1 < 0)
            printf("ja tem 6 independente da gs\n");
        else
            printf("nota minima na gs para media 6: %.2f\n", gs_min1);

        //ler nota do gs
        printf("digite a nota do gs:\n");
        gs1 = ler_nota("GS: ");

        //media sm1
        float mediasm1 = semestre(mediacp, mediasp, gs1);

        printf("========================================\n");   
        printf("RESULTADO PRIMEIRO SEMESTRE - %s\n", materia);
        printf("========================================\n"); 

        printf("media checkpoints 1 semestre: %.2f\n", mediacp);
        printf("media sprints 1 semestre: %.2f\n", mediasp);
        printf("media do 1 semestre: %.2f\n", mediasm1);

        printf("========================================\n");   
        printf("SEGUNDO SEMESTRE - %s\n", materia);
        printf("========================================\n"); 

        float cp01, cp02, cp03, sp01, sp02, gs01;

        printf("digite as notas dos checkpoints:\n");
        cp01 = ler_nota("CP1: ");
        cp02 = ler_nota("CP2: ");
        cp03 = ler_nota("CP3: ");

        printf("digite as notas das sprints:\n");
        sp01 = ler_nota("SP1: ");
        sp02 = ler_nota("SP2: ");

        //desconsiderar o menor cp, media das cps e sps
        float menor_cp0 = menor(cp01, cp02, cp03);
        float mediacp0 = media_cpf(cp01, cp02, cp03, menor_cp0);
        float mediasp0 = media(sp01, sp02);

        //nota minima da gs
        float gs_min2 = gs_minima(mediacp0, mediasp0);
        if (gs_min2 > 10.0)
            printf("impossivel ficar com 6 na media\n");
        else if (gs_min2 < 0.0)
            printf("ja tem 6 independente do gs\n");
        else
            printf("nota minima na gs para media 6: %.2f\n", gs_min2);

        printf("digite a nota do gs:\n");
        gs01 = ler_nota("GS: ");

        //media sm2
        float mediasm2 = semestre(mediacp0, mediasp0, gs01);

        printf("========================================\n");   
        printf("RESULTADO SEGUNDO SEMESTRE - %s\n", materia);
        printf("========================================\n"); 

        printf("media checkpoints 2 semestre: %.2f\n", mediacp0);
        printf("media sprints 2 semestre: %.2f\n", mediasp0);
        printf("media do 2 semestre: %.2f\n", mediasm2);

        printf("========================================\n");   
        printf("RESULTADO ANUAL - %s\n", materia);
        printf("========================================\n"); 

        float media_anual = media_ano(mediasm1, mediasm2);
        printf("media anual: %.2f\n", media_anual); 

        if (media_anual >= 6.0){
            printf("Aprovado\n");
        } else {
            printf("Reprovado\n");  
        }

        //escolha do que fazer
        printf("========================================\n");
        printf("o que deseja fazer?\n");
        printf("1 - calcular outra materia\n");
        printf("2 - sair\n");
        printf("opcao: ");
        scanf("%d", &opcao);

        //switch para escolha 1- refaz outra materia, 2- sai, default- forca saida
        switch(opcao){
            case 1:
                printf("\n");
                break;
            case 2:
                printf("saindo...\n");
                break;
            default:
                printf("opcao invalida, saindo...\n");
                opcao = 2;
                break;
        }

    }while(opcao == 1);
    
    system("pause");  
    return 0;
}
