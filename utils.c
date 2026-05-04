#include <stdio.h>

//achar menor cp para desconsiderar
float menor (float a, float b, float c){
    if (a <= b && a <= c) return a;
    if (b <= a && b <= c) return b;
    return c;
}

//media simples (sp)
float media (float a, float b){
    float n = (a + b) / 2;
    return n;
}

//media cp desconsiderando o menor cp
float media_cpf (float a1, float b1, float c1, float d1){
    float n1 = (a1 + b1 + c1 - d1) / 2;
    return n1;
}

//media do semestre
float semestre (float a2 , float b2, float c2){
    float cp_sp = (a2 + b2) / 2.0;
    float n2 = (cp_sp * 0.4) + (c2 * 0.6);
    return n2;
}

//nota minima da gs
float gs_minima (float mediacp, float mediasp){
    float cp_sp = (mediacp + mediasp) / 2;
    float gs_min = (6 - 0.4 * cp_sp) / 0.6;
    return gs_min;
}

//media anual
float media_ano (float a3, float b3){
    float n3 = (a3 * 0.4) + (b3 *0.6);
    return n3;
}

//validar nota entre 0 e 10
float ler_nota (const char*msg){
    float nota;
    do{
        printf("%s", msg);
        scanf("%f", &nota);
        if (nota < 0 || nota > 10)
            printf("nota invalida, digite novamente entre 0 e 10\n");
    }while (nota < 0 || nota > 10);
    return nota;
}
