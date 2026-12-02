// Busca em Vetor: Inicialize um vetor de strings com 6 nomes de alunos (ex:
// char nomes[6][50] = {"Ana", "Bruno",
// ...}; ) e uma variável com o nome a ser procurado (ex: char alvo[] = "Bruno";
// ). Crie uma função int buscarElemento(char vetor[][50], int tamanho, char
// alvo[]) que utilize strcmp (da biblioteca <string.h> ) para retornar o índice
// onde o nome foi encontrado, ou -1 caso não exista. Exiba uma mensagem
// amigável informando o resultado da busca.
#include <stdio.h>
#include <string.h>
int buscarElemento(char vetor[][50], int tamanho, char alvo[]) {
    for (int i = 0; i < tamanho; i++) {
        if (strcmp(vetor[i], alvo) == 0) {
            return i;
        }
    }
    return -1;
}

int main() {
    char nomes[6][50] = {"Ana", "Bruno", "Carlos", "Eduardo", "Fabio", "Giovana"};
    int tamanho = 6;
    char alvo[] = "Bruno";

    int indice = buscarElemento(nomes, tamanho, alvo);

    if (indice != -1) {
        printf("O nome \"%s\" foi encontrado no indice %d!\n", alvo, indice);
    } else {
        printf("O nome \"%s\" nao foi encontrado na lista.\n", alvo);
    }

    return 0;
}