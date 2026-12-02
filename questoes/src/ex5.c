// Conversor de Temperaturas em Lote: Crie uma função float celsiusParaFahrenheit(float c) e utilize-a dentro de
// um laço para percorrer o vetor float celsius[] = {0, 15, 25, 30, 38}; , exibindo no terminal uma tabela
// comparativa com os valores convertidos.
#include <stdio.h>
float celsiusParaFahrenheit(float c) {
    float f = ((c*9/5) + 32);
    printf(" A temperatura %.2fºC eh: %.2fºF\n", c, f);
    return f; 
}

int main () {
    float celsius[] = {0, 15, 25, 30, 38};

    for(int i = 0; i < 5; i++) {
        celsiusParaFahrenheit(celsius[i]);
    }

    return 0;
}