// Gerador de Tabuadas Múltiplas: Crie uma função void exibirTabuada(int n) e
// utilize um laço for na main para chamá-la e imprimir as tabuadas do 1 ao 5 no
// terminal.
#include <stdio.h>

void exibirTabuada(int n) {
    printf("\nTabuada do %d:\n", n);

    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }
}

int main() {
    for (int i = 1; i <= 5; i++) {
        exibirTabuada(i);
    }

    return 0;
}