// Inversor de Vetor: Inicialize um vetor de inteiros (ex: int original[] = {1, 2, 3, 4}; ) e escreva uma função void
// inverterVetor(int origem[], int destino[], int tamanho) que utilize um laço de repetição para copiar os
// elementos do vetor origem para o vetor destino na ordem inversa ( {4, 3, 2, 1} ). Na main , exiba os dois vetores
// para comparar.
#include <stdio.h>

void inverterVetor(int origem[], int destino[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        destino[i] = origem[tamanho - 1 - i];
    }
}

void exibirVetor(const char *rotulo, int vetor[], int tamanho) {
    printf("%s: ", rotulo);
    for (int i = 0; i < tamanho; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");
}

int main() {
    int original[] = {1, 2, 3, 4};
    int tamanho = sizeof(original) / sizeof(original[0]);
    int invertido[tamanho];

    inverterVetor(original, invertido, tamanho);

    exibirVetor("Vetor original", original, tamanho);
    exibirVetor("Vetor invertido", invertido, tamanho);

    return 0;
}
