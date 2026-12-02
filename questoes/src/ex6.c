// Estatísticas de Idades: Inicialize um vetor de inteiros com as idades de 6 pessoas. Escreva funções separadas para
// encontrar a menor idade, a maior idade e a média de idades do grupo (passando o vetor e o tamanho como
// parâmetros). Crie uma função void exibirRelatorio(...) para mostrar os resultados.
#include <stdio.h>

int encontrarMenorIdade(int idades[], int tamanho) {
    if (tamanho <= 0) {
        return 0;
    }

    int menor = idades[0];
    for (int i = 1; i < tamanho; i++) {
        if (idades[i] < menor) {
            menor = idades[i];
        }
    }
    return menor;
}

int encontrarMaiorIdade(int idades[], int tamanho) {
    if (tamanho <= 0) {
        return 0;
    }

    int maior = idades[0];
    for (int i = 1; i < tamanho; i++) {
        if (idades[i] > maior) {
            maior = idades[i];
        }
    }
    return maior;
}

float calcularMediaIdades(int idades[], int tamanho) {
    if (tamanho <= 0) {
        return 0.0f;
    }

    int soma = 0;
    for (int i = 0; i < tamanho; i++) {
        soma += idades[i];
    }
    return (float)soma / tamanho;
}

void exibirRelatorio(int menor, int maior, float media) {
    printf("=== Relatorio de Idades ===\n");
    printf("Menor idade: %d\n", menor);
    printf("Maior idade: %d\n", maior);
    printf("Media das idades: %.2f\n", media);
}

int main() {
    int idades[6] = {18, 25, 42, 19, 33, 27};
    int tamanho = sizeof(idades) / sizeof(idades[0]);

    int menor = encontrarMenorIdade(idades, tamanho);
    int maior = encontrarMaiorIdade(idades, tamanho);
    float media = calcularMediaIdades(idades, tamanho);

    exibirRelatorio(menor, maior, media);

    return 0;
}

