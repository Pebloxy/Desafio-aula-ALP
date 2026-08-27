#include <stdio.h>

int main(void)
{
    int tempIdeal=30;
    int tempAtual=0;
    int tempMax=39;
    int tempMin=21;
    int difIdeal=0;
    int difMax=0;
    
    printf("Digite a tempertura atual da máquina\n");
    scanf("%d", &tempAtual);
    
    difIdeal = tempIdeal - tempAtual;
    
    if(tempAtual>tempIdeal) {
        printf("A máquina está muito quente!\nEstá %d°C acima do recomendado.\n", difIdeal*-1);
        if(tempAtual>tempMax) {
            difMax = tempAtual - tempMax; 
            printf("E está %d°C acima do aceitável.\n", difMax);
        }else if(tempAtual<tempMax){
            difMax = tempAtual - tempMax;
            printf("Porém está %d°C abaixo do máximo aceitável.\n", difMax*-1);
        }else if(tempAtual=tempMax){
            printf("Porém está no máximo aceitável, %d°C.\n", tempMax);
        }else{
            return 0;
        }
        
    }else if(tempAtual<tempIdeal){
        printf("A máquina está muito fria! Está %d°C abaixo do recomendado.\n", difIdeal);
        if(tempAtual>tempMin) {
            difMax = tempAtual - tempMin; 
            printf("Porém está %d°C acima do mínimo aceitável.\n", difMax);
        }else if(tempAtual<tempMin){
            difMax = tempAtual - tempMin;
            printf("E está %d°C abaixo do aceitável.\n", difMax*-1);
        }else if(tempAtual=tempMin){
            printf("Porém está no mínimo aceitável, %d°C.\n", tempMin);
        }else{
            return 0;
        }
        
    }else if(tempAtual=tempIdeal){
            printf("A máquina está na temperatura Ideal, %d°C.\n", tempIdeal);
    } else{
    
    return 0;
    }
}