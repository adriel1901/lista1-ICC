// Cálculo de Folha de Pagamento Simplificada: Inicialize um vetor float com os
// salários brutos de funcionários e crie uma função float calcularImposto(float
// salario) seguindo a regra: isento até 2000.00; 10% entre 2000.01 e 4000.00;
// 20% acima de 4000.00. Percorra o vetor exibindo, para cada funcionário, o
// salário bruto, o imposto descontado e o salário líquido com duas casas
// decimais ( %.2f ).
#include <stdio.h>

float calcularImposto(float salario) {
    if (salario <= 2000.00) {
        return 0.00;
    } else if (salario >= 2000.01 && salario <= 4000.00) {
        salario = salario * 0.1;
    } else if (salario > 4000.01) {
        salario = salario * 0.2;
    }
    return salario;
}

int main() {
    float vetorSalario[5] = {1500.00, 2700.00, 3000.00, 6000.00, 4100.00};

    for (int i = 0; i < 5; i++) {
        printf("\n\n===== Salário do %do funcionário =====", i + 1);
        printf("\nSalário bruto: %.2f.", vetorSalario[i]);
        printf("\nImposto: %.2f.", calcularImposto(vetorSalario[i]));
        printf("\nSalário líquido: %.2f",
               vetorSalario[i] - calcularImposto(vetorSalario[i]));
    }
    return 0;
}