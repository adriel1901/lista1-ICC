// Filtro de Números Pares: Escreva uma função int filtrarPares(int vetor[], int tamanho, int pares[]) que
// receba um vetor de números inteiros pré-definido, seu tamanho e um segundo vetor vazio para armazenar apenas os
// números pares encontrados. A função deve retornar a quantidade de números pares preenchidos no segundo vetor.
#include <stdio.h>

int filtrarPares(int vetor[], int tamanho, int pares[]) {
    int qtdPares = 0;

    for (int i = 0; i < tamanho; i++) {
        if (vetor[i] % 2 == 0) {
            pares[qtdPares] = vetor[i];
            qtdPares = qtdPares + 1;
        }
    }

    return qtdPares;
}

int main() {
    int vetorNumeros[] = {1, 2, 3, 4, 5, 6, 7};
    int tamanho = sizeof(vetorNumeros) / sizeof(vetorNumeros[0]);
    int pares[tamanho];

    int totalPares = filtrarPares(vetorNumeros, tamanho, pares);

    printf("Quantidade de pares: %d\n", totalPares);
    printf("Elementos pares: ");
    for (int i = 0; i < totalPares; i++) {
        printf("%d ", pares[i]);
    }
    printf("\n");

    return 0;
}