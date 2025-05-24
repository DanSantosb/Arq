#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[100];
    float notas[3];
    float media;
} Aluno;

void calcular_media(Aluno *aluno) {
    aluno->media = (aluno->notas[0] + aluno->notas[1] + aluno->notas[2]) / 3.0;
}

int main() {
    int n;
    scanf("%d", &n);
    
    Aluno alunos[n];
    
    for (int i = 0; i < n; i++) {
        fgets(alunos[i].nome,100,stdin);
        for (int j = 0; j < 3; j++) {
            scanf("%f", &alunos[i].notas[j]);
        }
        calcular_media(&alunos[i]);
    }
    
    float media_universidade;
    scanf("%f", &media_universidade);
    
    for (int i = 0; i < n; i++) {
        if (alunos[i].media >= media_universidade) {
            printf("%s\n", alunos[i].nome);
        }
    }
    
    return 0;
}
