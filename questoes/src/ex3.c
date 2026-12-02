// Verificador de Número Primo: (Lembrete: um número primo é um inteiro maior que 1 divisível de forma exata apenas
// por 1 e por ele mesmo — como 2, 3, 5, 7, 11, 13). Crie uma função int ehPrimo(int n) (ou bool ehPrimo(int n)
// usando <stdbool.h> ) que utilize um laço de repetição e condicionais para retornar 1 ( true ) se n for primo e 0
// ( false ) caso contrário. Na main , defina uma variável com um número limite (ex: int limite = 30; ) e liste todos os
// primos de 1 até esse limite.
#include <stdio.h>

int ehPrimo(int n) {
    if (n <= 1) {
        return 0;
    }

    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}

int main() {
    int limite = 30;

    printf("Numeros primos de 1 ate %d:\n", limite);

    for (int i = 1; i <= limite; i++) {
        if (ehPrimo(i)) {
            printf("%d ", i);
        }
    }

    printf("\n");
    
    return 0;
}