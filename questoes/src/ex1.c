// Analisador de Notas da Turma: Inicialize um vetor do tipo float com 5 notas diretamente no código. Crie uma
// função void analisarNotas(float notas[], int tamanho) que receba o vetor e seu tamanho, calcule a média da
// turma, conte quantos alunos foram aprovados ( >= 6.0 ) e exiba um resumo formatado com printf usando %.2f .
#include <stdio.h>
void analisarVetor(int tamanho, float notas[]) {
    float soma = 0;
    int countAprovados = 0;

    for(int i = 0; i < tamanho; i++) {
        soma += notas[i];
        
        if(notas[i] >= 6) {
            countAprovados++;
        }
    }

    float media = soma/tamanho;

    printf("Medias dos alunos eh: %.2f\n", media);
    printf("Total de alunos aprovados eh: %d\n", countAprovados);
}

int main () {   
    int tamanho = 5;
    float notas[] = {10, 9, 8, 7, 6};

    analisarVetor(tamanho, notas);

    return 0;
}