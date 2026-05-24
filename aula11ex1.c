#include <stdio.h>
#define TAM 5

int main() {
    char nomes[TAM][30];
    float notas[TAM], media, total = 0;
    
    for(int i = 0; i < TAM; i++) {
        printf("Digite o nome do %d° aluno: ", i+1);
        scanf("%29s", nomes[i]);
        printf("Nota do aluno %s: ", nomes[i]);
        scanf("%f", &notas[i]);
        total += notas[i];
    }
        media = total / TAM;
        printf("Média: %.2f\n", media);
        printf("Obtiveram uma nota igual ou acima da média:\n");
        
        for(int i = 0; i < TAM; i++) {
            if (notas[i] >= media) {
                printf("%s\n", nomes[i]);
    }
}
    return 0;
}